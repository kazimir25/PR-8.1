#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <cstring>
using namespace std;

int Count(const char* str, int index = 0) 
{
    if (str[index] == '\0' || str[index + 1] == '\0' || str[index + 2] == '\0')
    {
        return 0;
    }

    if ((str[index] == 'O' && str[index + 1] == 'G' && str[index + 2] == 'O') 
        ||
        (str[index] == 'A' && str[index + 1] == 'G' && str[index + 2] == 'A'))
    {
        return 1 + Count(str, index + 3);
    }
    else 
        return Count(str, index + 1);
}

char* Change(char* str, int srcIndex = 0, int destIndex = 0, char* result = nullptr) 
{
    if (result == nullptr) {
        if (strlen(str) < 3)
            return str;
        result = new char[strlen(str) * 2 + 1];
        return Change(str, 0, 0, result);
    }

    if (str[srcIndex] == '\0') {
        result[destIndex] = '\0';
        size_t len = strlen(result);
        strcpy_s(str, len + 1, result);
        return result;
    }

    if (str[srcIndex + 1] != '\0' && str[srcIndex + 2] != '\0' &&
        ((str[srcIndex] == 'O' && str[srcIndex + 1] == 'G' && str[srcIndex + 2] == 'O') 
            ||
            (str[srcIndex] == 'A' && str[srcIndex + 1] == 'G' && str[srcIndex + 2] == 'A'))) 
    {
        result[destIndex] = '*';
        result[destIndex + 1] = '*';
        result[destIndex + 2] = '*';
        return Change(str, srcIndex + 3, destIndex + 3, result);
    }
    else {
        result[destIndex] = str[srcIndex];
        return Change(str, srcIndex + 1, destIndex + 1, result);
    }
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