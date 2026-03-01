#include <iostream>

// Рекурсивная функция для вычисления числа Фибоначчи
// Используем unsigned long long для хранения больших чисел (до 2^64-1)
unsigned long long fibonacci(int n) {
    if (n <= 0) return 0;
    if (n == 1) return 0;
    if (n == 2) return 1;
    return fibonacci(n - 1) + fibonacci(n - 2);
}

int main() {
    int num;

    std::cout << "Vvedite chislo: ";
    std::cin >> num;

    std::cout << "Chisla Fibonacci: ";
    for (int i = 1; i <= num; i++) {
        std::cout << fibonacci(i) << " ";
    }
    std::cout << std::endl;

    return 0;
}