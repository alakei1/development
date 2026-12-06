// Объявить дробь, написать функцию сложения двух дробей.
#include <iostream>


using namespace std;

class Fraction{
    private:
        int numerator = 0,denominator = 1;
    public :

        Fraction() = default; 

        Fraction(int x, int y){
            if (y == 0) cout << "знаминатель не может быть 0 y = 1", y = 1
            << '\n';
             numerator = x;denominator = y;

            }
        void summ (Fraction x){
            if (denominator != x.denominator){
                int  summ = (numerator*x.denominator) +( x.numerator*denominator);
                
                cout << summ << '\n'
                 <<  '-' << '\n'
                 << denominator*x.denominator << '\n';

                }
            else { int summ = numerator + x.numerator;
                cout << summ << '\n'
                 <<  '-' << '\n'
                 << denominator << '\n'; 
                }

        }
};

int main(){
    Fraction y (10,4);
    Fraction x (12,5);
    y.summ(x);
}