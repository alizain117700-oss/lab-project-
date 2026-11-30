#include <iostream>
using namespace std;

int main()
{
    string sentence;

    cout << "Enter a string to reverse: ";
    getline(cin, sentence);

    int start = 0;

    for (int i = 0; ; i++)
    {
        if (sentence[i] == ' ' || sentence[i] == '\0')
        {
            int end = i - 1;

            while (start < end)
            {
                char temp = sentence[start];
                sentence[start] = sentence[end];
                sentence[end] = temp;

                start++;
                end--;
            }

            start = i + 1;
        }

        if (sentence[i] == '\0')
            break;
    }

    cout << "Reversed String is: " << sentence;

    return 0;
}