#include <iostream>
#include <string>
#include <clocale>

using namespace std;

enum Geustures{rock=0, scissors=1, paper=2};

int resultMatrix[3][3] = { { 0, 1, -1 }, { -1, 0, 1 },{ 1, -1, 0 } };

int Win(Geustures g1, Geustures g2)
{ 
    return resultMatrix[g1][g2];
}

Geustures inputGeustures() 
{
    string s;
    std::cin >> s;
    if (s == "камень")
        return rock;
    if (s == "ножницы")
        return scissors;
    if (s == "бумага")
        return paper;

    return paper;
}

int main()
{
    std::setlocale(LC_ALL, "russian");
    Geustures player1[] = { rock, paper, scissors };
    Geustures player2[] = { scissors, rock, paper };

    int score1 = 0, score2 = 0;

    std::cout << "Проверка массивов ходов:" << endl;
    for (int i = 0; i < 3; i++)
    {
        int res = Win(player1[i], player2[i]);
        std::cout << "Ход " << (i + 1) << ": ";

        if (res == 1)
        {
            std::cout << "Победил игрок 1" << endl;
            score1++;
        }
        else if (res == -1)
        {
            std::cout << "Победил игрок 2" << endl;
            score2++;
        }
        else
        {
            std::cout << "Ничья" << endl;
        }
    }

    std::cout << "Счет: Игрок 1 = " << score1 << ", Игрок 2 = " << score2 << endl;
    
        std::cout << "Игрок 1, введите жест(камень,ножницы,бумага)\n";
        Geustures g1 = inputGeustures();
        std::cout << "Игрок 2, введите жест(камень,ножницы,бумага)\n";
        Geustures g2 = inputGeustures();
    int res = Win(g1, g2);
    if (res == 1)
    {
        std::cout << "Победил игрок 1" << endl;
        score1++;
    }
    else if (res == -1)
    {
        std::cout << "Победил игрок 2" << endl;
        score2++;
    }
    else
    {
        std::cout << "Ничья" << endl;
    }
    return 0;
}

