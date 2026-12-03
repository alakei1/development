//Что больше: сумма четных чисел или сумма нечетных?

#include <iostream>
#include <array>
#include <string>

using namespace std;

string logick(int num_1 ,int num_2){
    if (num_1>num_2) return ">";
    else if (num_1<num_2)return "<";
    else return "=";
}

void summ_num_mass_default(){
    int numbers []{1,1,1,2,2,2};
    int summ_even = 0; 
    int summ_odd = 0; 

    for (auto i: numbers){
        if ((i%2) == 0) summ_even +=i;
        else summ_odd+=i;
        
    }

    cout<<"Сумма  четных чисел  -> "<< summ_even << '\n'
        <<"Сумма нечетных чисел  -> "<< summ_odd << '\n';

    cout << summ_even << logick(summ_even,summ_odd) << summ_odd << endl;

}
void summ_num_mass_array(){}

int main (){
    summ_num_mass_default();

}