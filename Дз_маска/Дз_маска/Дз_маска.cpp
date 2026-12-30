#include <iostream>
#include <cstdint>
#include <bitset>

using namespace std;

enum class permissions : uint8_t{READ = 1 << 0, WRITE = 1 << 1, EXECUTE = 1 << 2, ADMIN = 1 << 3};

int main()
{
    setlocale(LC_ALL, "russian");

    permissions userPermissions = permissions::READ;

    userPermissions = static_cast<permissions>(static_cast<uint8_t>(permissions::READ) | static_cast<uint8_t>(permissions::WRITE));
    cout << "1) Дано право на чтение и запись" << endl;

    bool canExecute = (static_cast<uint8_t>(userPermissions) & static_cast<uint8_t>(permissions::EXECUTE)) != 0;
    cout << "2) Право на выполнение: " << (canExecute ? "есть" : "нет") << endl;

    userPermissions = static_cast<permissions>(static_cast<uint8_t>(userPermissions) & ~static_cast<uint8_t>(permissions::ADMIN));
    cout << "3) Права администратора забраны" << endl;

    uint8_t mask = static_cast<uint8_t>(userPermissions);
    cout << "4) Все права пользователя (битовая маска): " << bitset<8>(mask) << endl;

    if (mask & static_cast<uint8_t>(permissions::READ)) 
        cout << "READ ";
    if (mask & static_cast<uint8_t>(permissions::WRITE)) 
        cout << "WRITE ";
    if (mask & static_cast<uint8_t>(permissions::EXECUTE)) 
        cout << "EXECUTE ";
    if (mask & static_cast<uint8_t>(permissions::ADMIN))  
        cout << "ADMIN ";
    cout << endl;

    return 0;
}


