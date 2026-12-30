#include <iostream>
#include <string>

using namespace std;

int main()
{
    setlocale(LC_ALL, "Russian");
    string s;
    cout << "Введите предложение\n";
    getline(cin, s);

    string clean = "";
    bool wasSpace = true;

    for (int i = 0; i < s.length(); i++) 
    {
        if (s[i] != ' ') 
        {
            clean = clean + s[i];
            wasSpace = false;
        }
        else if (wasSpace == false) 
        {
            clean = clean + ' ';
            wasSpace = true;
        }
    }

    int count = 0;
    string longest = "";
    string word = "";

    for (int i = 0; i < clean.length(); i++) 
    {
        if (clean[i] != ' ') 
        {
            word = word + clean[i];
        }
        else {
            if (word.length() > 0) 
            {
                count = count + 1;
                if (word.length() > longest.length())
                {
                    longest = word;
                }
                word = "";
            }
        }
    }

    if (word.length() > 0) 
    {
        count = count + 1;
        if (word.length() > longest.length()) 
        {
            longest = word;
        }
    }

    cout << "Буз лишних пробелов: " << clean << endl;
    cout << "Количество слов: " << count << endl;
    cout << "Самое длинное слово: " << longest << endl;
    return 0;
}
