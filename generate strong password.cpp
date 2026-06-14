#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>

using namespace std;

string generatePassword(int len)
{
    string chars = "aquickbrownfoxjumpsoverthelazydogAQUICKBROWNFOXJUMPSOVERTHELAZYDOG0123456789";
    string result;

    srand(time(NULL));

    for (int count = 0; count < len; count++)
    {
        int pos = rand() % chars.length();
        result += chars[pos];
    }

    return result;
}

int main()
{
    int size;

    cout << "Enter the length of the Password :: ";
    cin >> size;

    cout << "Genrated Password :: " << generatePassword(size);

    return 0;
}