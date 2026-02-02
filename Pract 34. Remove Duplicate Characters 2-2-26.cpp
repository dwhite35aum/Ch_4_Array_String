#include <iostream>

using namespace std;

int main()
{
    char text[50];
    char new_text[50];

    cout << "Enter your text: ";
    cin.getline(text, 50);

    int new_index = 0;

    for (int input_index = 0; text[input_index] != '\0'; input_index++)
    {
        bool present = false; //character is already present

        for (int check_index = 0; check_index < new_index; check_index++)
        {
            if (text[input_index] == new_text[check_index])
            {
                present = true;
                break;
            }
        }

        if (!present)
        {
            new_text[new_index] = text[input_index];
            new_index++;
        }
    }
    
    new_text[new_index] = '\0';

    cout << new_text << endl;
    return 0;
}