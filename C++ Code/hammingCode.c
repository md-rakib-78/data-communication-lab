#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int calcParityBit(int arr[], int pos, int r) {
    int parity = 0;
    for (int i = 1; i <= r; i++) {
        if ((pos >> (i - 1)) & 1) {
            for (int j = pos; j <= r; j += (1 << i)) {
                for (int k = 0; k < (1 << (i - 1)) && (j + k) <= r; k++) {
                    if ((j + k) != pos)
                        parity ^= arr[j + k];
                }
            }
        }
    }
    return parity;
}

int main() {
    int dataBits, r, totalBits;

    printf("Enter the number of data bits: ");
    scanf("%d", &dataBits);

    r = 1;
    while (pow(2, r) < dataBits + r + 1) {
        r++;
    }
    totalBits = dataBits + r;

    int data[dataBits];
    int hammingCode[totalBits + 1];

    printf("\nEnter the data bits:");
    for (int i = 0; i < dataBits; i++) {
        scanf("%d", &data[i]);
    }

    int dataIndex = dataBits - 1;
    for (int i = totalBits; i >= 1; i--) {
        if ((i & (i - 1)) == 0) {
            hammingCode[i] = -1;
        } else {
            hammingCode[i] = data[dataIndex--];
        }
    }

    for (int i = 1; i <= totalBits; i++) {
        if ((i & (i - 1)) == 0) {
            hammingCode[i] = calcParityBit(hammingCode, i, totalBits);
        }
    }

    printf("\nHamming Code: ");
    for (int i = totalBits; i >= 1; i--) {
        printf("%d ", hammingCode[i]);
    }
    printf("\n");

    printf("\nEnter the received Hamming Code:");
    for (int i = totalBits; i >= 1; i--) {
        scanf("%d", &hammingCode[i]);
    }

    int errorPos = 0;
    for (int i = 1; i <= totalBits; i *= 2) {
        int parity = calcParityBit(hammingCode, i, totalBits);
        if (parity != hammingCode[i]) {
            errorPos += i;
        }
    }

    if (errorPos == 0) {
        printf("\nNo error detected!\n");
    } else {
        printf("Error detected at position: %d\n", errorPos);
        hammingCode[errorPos] = !hammingCode[errorPos];
        printf("Corrected Hamming Code: ");
        for (int i = totalBits; i >= 1; i--) {
            printf("%d ", hammingCode[i]);
        }
        printf("\n");
    }

    return 0;
}