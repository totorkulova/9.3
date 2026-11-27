// 9.3.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>
#include <cctype>
using namespace std;

// Функция генерации случайного пароля
string generatePassword(int length) {
    string characters =
        "abcdefghijklmnopqrstuvwxyz"
        "ABCDEFGHIJKLMNOPQRSTUVWXYZ"
        "0123456789";

    string password = "";

    for (int i = 0; i < length; i++) {
        int index = rand() % characters.length();
        password += characters[index];
    }

    return password;
}

// Функция проверки надёжности пароля
bool checkPassword(const string& password) {
    bool hasLetter = false;
    bool hasDigit = false;

    for (int i = 0; i < password.length(); i++) {
        if (isalpha((unsigned char)password[i])) {
            hasLetter = true;
        }

        if (isdigit((unsigned char)password[i])) {
            hasDigit = true;
        }
    }

    return password.length() >= 8 && hasLetter && hasDigit;
}

int main() {
    setlocale(LC_ALL, "Russian");
    srand(time(0));

    int length;

    cout << "Введите длину пароля: ";
    cin >> length;

    if (length <= 0) {
        cout << "Ошибка! Длина должна быть положительной." << endl;
        return 0;
    }

    string password = generatePassword(length);

    cout << "Сгенерированный пароль: " << password << endl;

    if (checkPassword(password)) {
        cout << "Пароль надёжный." << endl;
    }
    else {
        cout << "Пароль недостаточно надёжный." << endl;
    }

    return 0;
}

