/*Написать функцию-предикат, проверяющую, является ли натуральное число
простым. Найти все простые числа на интервале от А до В.*/

#include <iostream>
using namespace std;

bool check_simple_number(int num) {
    if (num <= 1) return false;
    for (int i = 2; i * i <= num; i++) {
        if (num % i == 0) return false;
    }
    return true;
}

void iterate_number(int start, int stop) {

    if (start < 3) {
        start = 3;
    } else if (start % 2 == 0) {
        start++;
    }

    for (; start <= stop; start += 2) {
        if (check_simple_number(start)) {
            cout << "Число простое -> " << start << '\n';
        }
    }
}

int main() {
    int start{}, stop{};

    cout << "Введите интервал от А до В для поиска простых чисел -> ";
    cin >> start >> stop;

    iterate_number(start, stop);

    return 0;
}
