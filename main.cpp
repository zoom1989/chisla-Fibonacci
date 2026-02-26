#include <iostream>
#include <vector>

// Функция для построения последовательности Фибоначчи (итеративный подход)
std::vector<unsigned long long> generateFibonacci(int n) {
    std::vector<unsigned long long> fib;

    if (n >= 1) fib.push_back(0);
    if (n >= 2) fib.push_back(1);

    for (int i = 2; i < n; i++) {
        fib.push_back(fib[i - 1] + fib[i - 2]);
    }

    return fib;
}

int main() {
    int num;

    std::cout << "Vvedite chislo: ";
    std::cin >> num;

    std::vector<unsigned long long> fibonacci = generateFibonacci(num);

    std::cout << "Chisla Fibonacci: ";
    for (int i = 0; i < num; i++) {
        std::cout << fibonacci[i] << " ";
    }
    std::cout << std::endl;

    return 0;
}