/*В задаче о дне недели 2024 года мы уже суммировали элементы массива, поэтому
начнем с решения задач поиска. Выше мы демонстрировали приемы работы с мас-
сивами с помощью цикла со счетчиком, теперь для тренировки будем использовать
цикл while. Для упрощения кода во всех программах будем задавать инициализиро-
ванный массив из 10 элементов.*/ 
#include<iostream>
#include<limits>

using namespace std;

void min_num_while(){

    int numbers[]{45,38,81,30,3,27,3,320,15,31};
    int minimum = numbers[0];
    size_t i = 1;

    while (i < size(numbers)){
        if (numbers[i] < minimum) minimum = numbers[i];
        i++;
    }
    cout << minimum << endl;
}
void min_num_for(){
    int numbers []{45,38,22,21,3,4,2,1,45,32,34};
    int minimum = numbers[0];

    for (auto i : numbers){
        if (i < minimum) minimum = i;

    }
    cout << minimum << endl;
}

int main (){
    min_num_while();
    min_num_for();

}
