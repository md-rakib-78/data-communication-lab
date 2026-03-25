#include <iostream>
#include <cstring>
using namespace std;

const char FLAG = 'F';
const char ESC = 'E';

void byteStuffing(string input, char stuffed[], int &size) {
    int j = 0;
    stuffed[j++] = FLAG;

    for (int i = 0; i < size; i++) {
        if (input[i] == FLAG || input[i] == ESC) {
            stuffed[j++] = ESC;
        }
        stuffed[j++] = input[i];
    }
    stuffed[j++] = FLAG;
    stuffed[j] = '\0';
    size = j;
}

void byteDeStuffing(char stuffed[], char destuffed[], int size) {
    int j = 0;

    for (int i = 1; i < size - 1; i++) {
        if (stuffed[i] == ESC) {
            i++;
        }
        destuffed[j++] = stuffed[i];
    }
    destuffed[j] = '\0';
}

int main() {
    string input;
    cout<<"Enter your string: ";
    cin>>input;

    char stuffed[50], destuffed[50];
    int size = input.length();
    byteStuffing(input, stuffed, size);
    cout << "Stuffed Data: " << stuffed << endl;
    byteDeStuffing(stuffed, destuffed, size);
    cout << "De-Stuffed Data: " << destuffed << endl;
    return 0;
}

