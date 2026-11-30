#include <iostream>
using namespace std;

int main()
{
    string sentence;
    cout << "Enter a sentence: ";
    getline(cin, sentence);

    int count = 0, max = 0;
    int start = 0, maxstart = 0;

    for (int i = 0; ; i++)
    {
        if (sentence[i] != ' ' && sentence[i] != '\0')
        {
            count++;
        }
        else
        {
            if (count > max)
            {
                max = count;
                maxstart = start;
            }

            count = 0;
            start = i + 1;
        }

        if (sentence[i] == '\0')
            break;
    }

    cout << "Longest word: ";

    for (int i = maxstart; i < maxstart + max; i++)
    {
        cout << sentence[i];
    }

    return 0;
}