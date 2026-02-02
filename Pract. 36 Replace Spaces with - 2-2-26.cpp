#include <iostream>

using namespace std;

int main()
{
    char sentence[200];
    cin.getline(sentence, 200);

    for (int char_index = 0; sentence[char_index] != '\0'; char_index++)
    {
        if (sentence[char_index] == ' ')
        {
            sentence[char_index] = '-';
        }
    }

    cout << sentence << endl;
    return 0;
}