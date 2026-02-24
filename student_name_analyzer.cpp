#include <iostream>
#include <string>
#include <cctype>

using namespace std;

int countCharacters(string name)
{
    return name.length();
}

void convertToUppercase(string &name)
{
    for (int i = 0; i < name.length(); i++)
    {
        name[i] = toupper(name[i]);
    }
}

int main()
{
    string students[] = {"Julia", "Maria", "Marcos"};
    int size = 3;

    for (int i = 0; i < size; i++)
    {
        cout << "original name: " << students[i] << endl;

        int total = countCharacters(students[i]);
        cout << "total characters: " << total << endl;

        convertToUppercase(students[i]);
        cout << "uppercase name: " << students[i] << endl;

        cout << endl;
    }

    return 0;
}
