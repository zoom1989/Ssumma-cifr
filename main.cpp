#include <iostream>

int main() {
    int number;
    int sum = 0;

    std::cout << "Vedite celoe chislo:" << std::endl;
    std::cin >> number;

    // Обрабатываем отрицательное число, берем его модуль
    if (number < 0) {
        number = -number;
    }

    // Пока число не станет равным 0
    while (number > 0) {
        // Добавляем последнюю цифру к сумме
        sum += number % 10;
        // Удаляем последнюю цифру
        number /= 10;
    }

    std::cout << "Ssumma chisel: " << sum << std::endl;

    return 0;
}