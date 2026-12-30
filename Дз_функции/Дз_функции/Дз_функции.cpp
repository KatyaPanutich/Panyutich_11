#include <iostream>

using namespace std;

float left_dir = 0.1f;
float right_dir = 0.2f;

float& change_dir(char dir) 
{
    if (dir == 'L') 
    {
        return left_dir;
    }
    else 
    {
        return right_dir;
    }
}

double& add(double& total, double value)
{
    total = total + value;
    return total;
} 

int main()
{
    std::setlocale(LC_ALL, "russian");
    std::cout << "До изменения: left_dir = " << left_dir << ", right_dir = " << right_dir << endl;
    change_dir('L') = 5.5;
    std::cout << "После L = 5.5: left_dir = " << left_dir << endl;
    change_dir('R') = 7.7;
    std::cout << "После R = 7.7: right_dir = " << right_dir << endl;
    double total = 0.0;
    add(add(add(total, 5.5), 1.2), 3.3);
    std::cout << "Сумма после цепочки: " << total << endl; 

    return 0;
}

