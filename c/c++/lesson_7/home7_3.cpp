/*Написать функцию, возвращающую наибольший общий делитель (НОД) двух
натуральных чисел.*/


#include <iostream>

using namespace std;

unsigned int common_divisor(unsigned int a, unsigned int b) {
    if (b == 0) return a;

    unsigned int difference = b; 

    while (b != 0) {
        difference = a - (b * (a / b)); 
        a = b;
        b = difference;
    }
    return a;
}

int main() {
    unsigned int num_1 {};
    unsigned int num_2 {};

    cout << "Введите натуральные числа -> ";
    cin >> num_1 >> num_2; 

    unsigned int results = common_divisor(num_1, num_2);
    cout << "Наибольший общий делитель: " << results << endl;

    return 0;
}
