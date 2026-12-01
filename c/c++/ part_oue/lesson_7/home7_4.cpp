/*Даны два натуральных числа А и В, представляющие собой числитель и знаме-
натель некоторой дроби. Написать функцию для сокращения дроби, разделив
числитель и знаменатель на их наибольший общий делитель.*/



#include <iostream>

using namespace std;

int gcd (int a,int b){
    if (a == b) return a;
    int temp {};
    
    while (b!=0){
        
        temp = b;

        b = a%b;
        a = temp;

    }
    return a;

}
void reduceFraction(int& a, int& b) {
    int commonDivisor = gcd(a, b);
    a /= commonDivisor; 
    b /= commonDivisor; 
}

int main (){
    int a{};
    int b{};
    
    cout << "Ведите числитель и знаменатель a and b ->";

    
    cin >> a >> b;


    reduceFraction(a, b);

    cout << "Сокращенная дробь -> " << a<<'/' << b << endl;

}