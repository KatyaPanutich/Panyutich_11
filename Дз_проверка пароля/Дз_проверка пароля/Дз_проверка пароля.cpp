#include <iostream>
#include <clocale>
#include <string>

using namespace std;

enum PasswordStatus {Ok, HasSpace, TooSmall, NoDigits};

    PasswordStatus checkPassword(const string & password) 
    {
        for (int i = 0; i < password.length(); i++) 
        {
            if (password[i] == ' ') 
            {
                return HasSpace;
            }
        }

        if (password.length() < 6) 
        {
            return TooSmall;
        }

        bool hasDigit = false;
        for (int i = 0; i < password.length(); i++) 
        {
            if (password[i] >= '0' && password[i] <= '9') 
            {
                hasDigit = true;
                break;
            }
        }

        if (!hasDigit) 
        {
            return NoDigits;
        }

        return Ok;
    }

    int main() 
    {
        std::setlocale(LC_ALL, "russian");

        string password;
        std::cout << "Введите пароль\n";
        std::getline(std::cin, password);

        PasswordStatus status = checkPassword(password);

        if (status == Ok) 
        {
            std::cout << "Пароль принят " << endl;
        }
        else if (status == HasSpace) 
        {
            std::cout << "Ошибкa. Пароль не должен содержать пробелы " << endl;
        }
        else if (status == TooSmall) 
        {
            std::cout << "Ошибкa. Пароль слишком короткий " << endl;
        }
        else if (status == NoDigits) 
        {
            std::cout << "Ошибкa. Пароль должен содержать хотя бы одну цифру " << endl;
        }

        return 0;
}

