// Поиск заданного числа 
//listing oue

#include<iostream>

using namespace std;


int main (){

    int numbers[] { 5,3,1,6,7,7,2,5,7,4 };
    int num = 27;
    size_t index = 0;


    while (index < size(numbers)){
        if (numbers[index] == num) break;
        else index++;
    }
    cout << num << " - " << index << endl; 

}