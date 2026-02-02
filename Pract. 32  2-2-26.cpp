#include <iostream>

using namespace std;

int main()
{
    cout << " Reverse a String" << endl << endl;

    char name[50];
    int length = 0;

    cout << "Enter your full name: ";
    cin.getline(name, 50);

    while (name[length] != '\0')
    {
        length++;
    }

    int left = 0;
    int right = length - 1;

    while (left < right)
    {
        char temp = name[left];
        name[left] = name[right];
        name[right] = temp;

        left++;
        right--;
    }

    cout << name << endl;
    return 0;
}