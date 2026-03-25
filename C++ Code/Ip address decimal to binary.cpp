#include <iostream>
#include <string>
#include <algorithm>

using namespace std;

void convertBinary(int num, int box[], int i)
{
    if (num == 0)
    {
        return;
    }

    convertBinary(num / 2, box, i - 1);
    box[i] = num % 2;
}

void printBinary(int box[])
{
    for (int i = 0; i < 8; i++)
    {
        cout << box[i];
    }
}

int main()
{
    string ip;
    cout << "Enter your IP: ";
    cin >> ip;
    cout << "\n";

    int count[4] = {0, 0, 0, 0};
    int p = 0;
    string a, b, c, d;

    for (int i = 0; i < ip.length(); i++)
    {
        if (ip[i] == '.')
        {
            p++;
            continue;
        }

        if (p == 0)
            a += ip[i];
        else if (p == 1)
            b += ip[i];
        else if (p == 2)
            c += ip[i];
        else if (p == 3)
            d += ip[i];

        count[p]++;
    }

    // Convert string to integer
    int num1 = stoi(a);
    int num2 = stoi(b);
    int num3 = stoi(c);
    int num4 = stoi(d);

    // Validate IP Address
    for (int i = 0; i < 4; i++)
    {
        if (count[i] > 3 || num1>255 ||num2>255 || num3>255|| num4>255)
        {
            cout << "Invalid IP address!" << endl;
            return 0;
        }
    }

    int box[8] = {0};

    convertBinary(num1, box, 7);
    printBinary(box);
    cout << ".";

    fill_n(box, 8, 0);
    convertBinary(num2, box, 7);
    printBinary(box);
    cout << ".";

    fill_n(box, 8, 0);
    convertBinary(num3, box, 7);
    printBinary(box);
    cout << ".";

    fill_n(box, 8, 0);
    convertBinary(num4, box, 7);
    printBinary(box);

    cout << endl;

    return 0;
}
