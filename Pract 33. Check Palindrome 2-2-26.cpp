#include <iostream>

using namespace std;

int main()
{
    cout << " Reverse a String" << endl << endl;

    char name[50];
    int length = 0;
    char new_name[50];

    cout << "Enter your full name: ";
    cin.getline(name, 50);

    while (name[length] != '\0')
    {
        length++;
    }

    int left = 0;
    int right = length - 1;

    bool is_palondrome = true;

    while (left < right)
    {
        if(name[left] != name[right])
        {
            is_palondrome = false;
            break;
        }
        left++;
        right--;
    }
    if(is_palondrome)
    {
        cout << "Palindrome" << endl;
    }
    else
    {
        cout << "Not Palindrome" << endl;
    }
    return 0;
}