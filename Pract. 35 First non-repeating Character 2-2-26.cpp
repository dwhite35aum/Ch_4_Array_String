#include <iostream>

using namespace std;

int main()
{
    char text[50];
    char fuc = '\0'; // stands for first unique character

    cout << "Enter your text: ";
    cin.getline(text, 50);

    int new_index = 0;

    for (int input_index = 0; text[input_index] != '\0'; input_index++)
    { 
        int character_count = 0;

        for (int check_index = 0; text[check_index] != '\0'; check_index++)
        {
            if (text[input_index] == text[check_index])
            {
                character_count++;
            }
        }

        if (character_count == 1)
        {
            fuc = text[input_index];
            break;
        }
    }

    if (fuc == '\0')
    {
        cout << "None" << endl << endl;
    }
    else
    {
        cout << fuc << endl << endl;
    }
    return 0;
}