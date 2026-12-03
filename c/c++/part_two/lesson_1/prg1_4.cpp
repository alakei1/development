// количество максимумов
#include<iostream>
#include<array>


using namespace std;


int main (){

    array numbers {5,1,2,31,4,2,4,6,7,7,8,8,4,4};
    int maximum = numbers.front();
    size_t count_m = 0;
    
    for(auto t: numbers){

        if (t == maximum) count_m++;

        if (t>maximum){
            maximum = t;
            count_m =1;
        }
    }
    cout << maximum << ":" << count_m << endl;
}