#include <iostream>
#include <string>
#include <Windows.h>
using namespace std;

bool isTargetTriplet(const string& s, int pos)
{
    if (pos + 2 >= s.length())
        return false;
    string triplet = s.substr(pos, 3);
    return (triplet == "OGO" || triplet == "AGA");
}

bool containsTargetTriplet(const string& s)
{
    for (int i = 0; i <= (int)s.length() - 3; i++)
    {
        if (isTargetTriplet(s, i))
            return true;
    }
    return false;
}

string processString(const string& input)
{
    string result = input;
    int i = 0;
    while (i <= (int)result.length() - 3)
    {
        if (isTargetTriplet(result, i))
        {
            result.replace(i, 3, "***");
            i += 1;
        }
        else {
            i++;
        }
    }
    return result;
}

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    cout << "Введіть свій рядок для обробки: ";
    string userInput;
    getline(cin, userInput);

    cout << "Вхідний рядок: " << userInput << endl;

    if (containsTargetTriplet(userInput))
    {
        cout << "У рядку знайдено трійки \"OGO\" або \"AGA\"" << endl;
    }
    else {
        cout << "У рядку НЕ знайдено трійок \"OGO\" або \"AGA\"" << endl;
    }

    cout << "Оброблений рядок: " << processString(userInput) << endl;

    return 0;
}