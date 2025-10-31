#include <iostream>


int main() {
    setlocale(LC_ALL, "ru");

    int n;
    std::cout << "Введите число: ";
    std::cin >> n;

    if (n < 100000 || n > 999999) {
        std::cout << "Ошибка" << "\n";
    }

    int fir = n / 1000;
    int sec = n % 1000;

    int sum1 = (fir / 100) + (fir / 10) % 10 + fir % 10;
    int sum2 = (sec / 100) + (sec / 10) % 10 + sec % 10;

    if (sum1 == sum2) {
        std::cout << "Счастливое" << "\n";
    }
    else {
        std::cout << "Не счастливое" << "\n";
    }

    return 0;
}
