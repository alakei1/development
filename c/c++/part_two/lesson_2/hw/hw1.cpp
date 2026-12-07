// Объявить дробь, написать функцию сложения двух дробей.
#include <iostream>


using namespace std;

class Fraction{
    private:
        int numerator = 0,denominator = 1;
        
        
        
        int findGCD() const {
            int a = abs(numerator);
            int b = abs(denominator);

            while (b != 0) {
                int temp = b;
                b = a % b;
                a = temp;
            }
            return a; 
    }
    public :

        Fraction() = default; 

        Fraction(int x, int y){
            if (y == 0) cout << "знаминатель не может быть 0 y = 1", y = 1
            << '\n';
             numerator = x;denominator = y;

            }

        int getNumerator () {return numerator;}
        int getDenominator () {return denominator;}

        void summ (Fraction x){
            if (denominator != x.denominator){
                int  summ = (numerator*x.denominator) +( x.numerator*denominator);
                
                cout << summ/findGCD()<< '\n'
                 <<  '-' << '\n'
                 << (denominator*x.denominator)/findGCD() << '\n';

                }
            else { int summ = numerator + x.numerator;
                cout << summ/findGCD() << '\n'
                 <<  '-' << '\n'
                 << denominator/findGCD() << '\n'; 
                }
        }       
};

int main(){
    Fraction y (10,4);
    Fraction x (12,5);
    y.summ(x);


}