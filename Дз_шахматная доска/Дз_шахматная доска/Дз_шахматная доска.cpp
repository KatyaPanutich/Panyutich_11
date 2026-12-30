#include <iostream>

using namespace std;

int main()
{
    std::setlocale(LC_ALL, "russian");
    for (int i = 0; i < 8; i++)
    {
        for (int j = 0; j < 8; j++)
        {
            if ((i + j) % 2 == 0)
            {
                std::cout << "# ";
            }
            else 
            {
                std::cout << ". ";
            }
        }
        std::cout << endl;
    }
    std::cout << endl;

    string a, b;
    std::cout << "Введите первую клетку(например А3)\n";
    std::cin >> a;
    std::cout << "Введите вторую клетку(например Е4)\n";
    std::cin >> b;
    int let1 = a[0] - 'A' + 1;
    int num1 = a[1] - '0';
    int let2 = b[0] - 'A' + 1;
    int num2 = b[1] - '0';
    int sum1 = let1 + num1;
    int sum2 = let1 + num2;
    if ((sum1 % 2) == (sum2 % 2)) 
    {
      std::cout << "Клетки одного цвета" << endl;
    }
    else 
    {
      std::cout << "Клетки разного цвета" << endl;
    }
    return 0;
}

