#include <iostream>

int main()
{
    std::setlocale(LC_ALL, "russian");
    int x, y;
    char a;
    std::cout << "Введите координаты" << '\n';
    std::cin >> x >> y;

    if (y >= (-x + 6))
        a = 'd';
    else if (y <= (-x + 2))
        a = 'p';
    else
        a = 'f';

    if (y <= 4 && x <= 4 && x >= 0 && y >= 0)

        switch (a)
        {
        case 'd':
        {
            std::cout << "Это пустыня";
            break;
        }
        case 'p':
        {
            std::cout << "Это равнина";
            break;

        }
        case 'f':
        {
            std::cout << "Это лес";
            break;
        }
        }
    else
        std::cout << "Ошибка. Неверные координаты";
    return 0;
}

