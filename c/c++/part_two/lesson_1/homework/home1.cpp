//Найти суммуу индексов, элементов знаачение которых будетбольше заданного числа

#include<iostream>
#include<array>

using namespace std;



void search_mass_default(int num) {
    int numbers[]{1, 2, 3, 4, 5, 6, 7, 88, 22, 11};
    size_t count = 0;
    int summ = 0;

    for (; count < size(numbers); count++) {
        if (summ > num) break;
        summ += numbers[count];
    }

    if (summ <= num) {
       cout << "Сумма всех элементов меньше или равна заданному числу\n";
    } else {
        cout << "Индексы в массиве -> { ";
        for (size_t t = 0; t < count; t++) {
            cout << t << ' ';
        }
        cout << "}\n";
        cout << "Всего чисел -> " << count << '\n';
        cout << "Сумма равна -> " << summ << '\n';
    }
}






void search_mass_array(int num){
    array numbers{1, 2, 3, 4, 5, 6, 7, 88, 22, 11};
    int summ = 0;
    size_t count = 0;
    
    for(auto t: numbers){
        if (summ > num)break;
        cout << t << '\n';
        summ+=t;
        count++;   
    }
    if (summ <= num) {
       cout << "Сумма всех элементов меньше или равна заданному числу\n";
    } 
    else {
        cout << "Индексы в массиве -> { ";
        for (size_t t = 0; t < count; t++) {
            cout << t << ' ';
        }
        cout << "}\n";
        cout << "Всего чисел -> " << count << '\n';
        cout << "Сумма равна -> " << summ << '\n';
    }

}





int main(){
    int num;
    cout << "Ведите число -> "; cin >> num;
    search_mass_default(num);
    search_mass_array(num);
}
