/*Написать программу, в которой первый элемент массива обменивается с по-
следним, второй — с предпоследним и т. д.*/

#include <iostream>
#include <array>
#include <span>

using namespace std;

void check_mass(span<const int> mass) {
    for (int x : mass) {
        cout << x << ' ';
    }
    cout << '\n';
}

int main (){
    array numbers {1,2,3,4,5,7,8,9,10};
    size_t end  = numbers.size();
    int temp = 0;

    check_mass(numbers);

    for ( size_t t=0; t<end/2; t++ ){
        end--;
        temp = numbers[end];
        numbers[end] = numbers[t];
        numbers[t] = temp;
    }

    check_mass(numbers);
}