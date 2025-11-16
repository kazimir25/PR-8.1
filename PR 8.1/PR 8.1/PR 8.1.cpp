#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
using namespace std;

int Count(const char* str) {
    int k = 0;
    int len = strlen(str);

    for (int i = 0; i < len - 2; i++) {
        if ((str[i] == 'O' && str[i + 1] == 'G' && str[i + 2] == 'O') ||
            (str[i] == 'A' && str[i + 1] == 'G' && str[i + 2] == 'A')) {
            k++;
            i += 2;
        }
    }
    return k;
}

char* Change(char* str) {
    if (strlen(str) < 3)
        return str;

    size_t len = strlen(str);
    char* tmp = new char[len * 2 + 1];
    char* t = tmp;
    tmp[0] = '\0';

    int i = 0;
    while (str[i] != '\0')
    {
        if ((str[i] == 'O' && str[i + 1] == 'G' && str[i + 2] == 'O') ||
            (str[i] == 'A' && str[i + 1] == 'G' && str[i + 2] == 'A'))
        {
            strcat_s(t, len * 2 + 1 - (t - tmp), "***");
            t += 3;
            i += 3;
        }
        else
        {
            *t++ = str[i++];
            *t = '\0';
        }
    }

    *t = '\0';
    strcpy_s(str, len + 1, tmp);
    return tmp;
}

int main() {
    char str[201];
    cout << "Enter string: ";
    cin.getline(str, 200);
    cout << endl;

    cout << "Triplets count: " << Count(str) << endl;
    cout << "Original string: " << str << endl;

    char* dest = new char[401];
    dest = Change(str);

    cout << "Modified string (param): " << str << endl;
    cout << "Modified string (result): " << dest << endl;

    delete[] dest;

    return 0;
}