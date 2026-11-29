/*Написать функцию, возвращающую количество цифр натурального числа.
x Используя эту функцию, приписать к заданному числу N (1 ≤ N ≤ 20000) это
же число.136
Например:
1 -> 11
12 -> 1212
123 -> 123123
x Используя эту функцию, обменять в заданном числе N первую и последнюю
цифры (12 ≤ N ≤ 1000000000):
12 -> 21
123 -> 321
1234 -> 4231*/
#include <iostream>

using namespace std;

unsigned int count_numbers(unsigned int num) {
    if (num == 0) return 1;

    unsigned int count = 0;
    while (num > 0) {
        count++;
        num /= 10;
    }
    return count;
}

unsigned long long power_of_10(unsigned int exp) {
    unsigned long long res = 1;
    for (; exp > 0; exp--) {
        res *= 10;
    }
    return res;
}

void task_1() {
    unsigned int x {};
    cout << "№1 Введите число N (1 <= N <= 20000) -> ";
    cin >> x;

    if (x >= 1 && x <= 20000) {
        unsigned int digits = count_numbers(x);
        unsigned long long duo_number = x * power_of_10(digits) + x;
        cout << x << " -> " << duo_number << '\n';
    } else {
        cout << "Число не входит в диапазон\n";
    }
}

void task_2() {
    unsigned int x {};
    cout << "№2 Введите число N (12 <= N <= 1000000000) -> ";
    cin >> x;

    if (x >= 12 && x <= 1000000000) {
        unsigned int digits = count_numbers(x);
        unsigned long long divisor = power_of_10(digits - 1);
        
        unsigned long long first_digit = x / divisor;
        unsigned long long last_digit = x % 10;
        unsigned long long middle = (x % divisor) / 10;
        
        unsigned long long result = last_digit * divisor + middle * 10 + first_digit;
        cout << x << " -> " << result << '\n';
    } else {
        cout << "Число не входит в диапазон\n";
    }
}

int main() {
    task_1();
    task_2();
    return 0;
}
