/*Реализовать сортировку выбором: находим наименьший элемент в массиве и
меняем его с первым; затем находим наименьший элемент, начиная со второго,
и меняем со вторым и т. д.*/


#include <array>
#include <iostream>
using namespace std;

int main() {
    array numbers{3, 2, 5, 9, 1, 5, 21, 23, 1};

    for (size_t i = 0; i < numbers.size(); ++i) {
        size_t t = 0;
        size_t up_index  = 0;

        for (t; t < numbers.size()-1; ++t) {
            up_index = t;
            up_index++;

            if (numbers[t] > numbers[up_index]) {
                int temp = numbers[up_index];
                numbers[up_index] = numbers[t];
                numbers[t] = temp;
            }
        }
        
    }

   
    for (int num : numbers) {
        std::cout << num << ' ';
    }
    return 0;
}
