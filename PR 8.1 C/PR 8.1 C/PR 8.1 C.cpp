#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <cstring>
using namespace std;

int Count(const char* str)
{
    int count = 0;
    int len = strlen(str);

    for (int i = 0; i <= len - 3; i++)
    {
        if ((str[i] == 'O' && str[i + 1] == 'G' && str[i + 2] == 'O') ||
            (str[i] == 'A' && str[i + 1] == 'G' && str[i + 2] == 'A'))
        {
            count++;
        }
    }

    return count;
}

char* Change(char* str)
{
    int len = strlen(str);
    if (len < 3)
        return str;

    char* tmp = new char[len * 2 + 1];
    int j = 0;

    for (int i = 0; i < len; i++)
    {
        if (i <= len - 3)
        {
            if ((str[i] == 'O' && str[i + 1] == 'G' && str[i + 2] == 'O')
                ||
                (str[i] == 'A' && str[i + 1] == 'G' && str[i + 2] == 'A'))
            {
                tmp[j++] = '*';
                tmp[j++] = '*';
                tmp[j++] = '*';
                i += 2;
                continue;
            }
        }
        tmp[j++] = str[i];
    }

    tmp[j] = '\0';

    strcpy(str, tmp);

    return tmp;
}

int main()
{
    char str[201];

    cout << "Enter string: ";
    cin.getline(str, 200);
    cout << endl;

    cout << "Number of 'OGO' or 'AGA' triplets: " << Count(str) << endl;

    char* dest = Change(str);

    cout << "Modified string (param)  : " << str << endl;
    cout << "Modified string (result) : " << dest << endl;

    delete[] dest;

    return 0;
}