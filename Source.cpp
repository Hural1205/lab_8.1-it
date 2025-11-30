#include <iostream>
#include <cstring>

using namespace std;

// 1) Знайти індекс третьої коми
int findThirdComma(const char* str)
{
    int count = 0;

    for (int i = 0; i < strlen(str); i++)
    {
        if (str[i] == ',')
        {
            count++;
            if (count == 3)
                return i;  // індекс третьої коми
        }
    }
    return -1; // якщо трьох ком немає
}

// 2) Замінити всі коми на "**"
char* replaceCommas(const char* str)
{
    char* result = new char[201];
    result[0] = '\0';

    int i = 0;
    int pos = 0;

    while (str[i] != '\0')
    {
        if (str[i] == ',')
        {
            result[pos++] = '*';
            result[pos++] = '*';
            i++;
        }
        else
        {
            result[pos++] = str[i++];
        }
    }

    result[pos] = '\0';
    return result;
}

int main()
{
    char str[101];
    cout << "Enter string:" << endl;
    cin.getline(str, 100);

    int index = findThirdComma(str);

    if (index != -1)
        cout << "Index of 3rd comma = " << index << endl;
    else
        cout << "There are less than 3 commas" << endl;

    char* modified = replaceCommas(str);

    cout << "Modified: " << modified << endl;

    delete[] modified;

    return 0;
}
