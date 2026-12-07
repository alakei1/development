/*Объявить точку, объявить отрезок (использовать прием композиции), написать
функцию вычисления длины отрезка.*/

#include <iostream>
#include <cmath>


using namespace std;

class dot {
    private:
        int x,y;

    public:
        dot()  = default;
        dot(int x,int y):x(x), y(y){}

        int getX() const {return x;}
        int getY() const {return y;}

    
};

class LineSigment {
    private: 
        dot oue;
        dot two;
    
    public:

    
    LineSigment() = default;
    LineSigment(int  x1, int  y1, int x2, int y2):oue(x1,y1), two(x2,y2){}
    LineSigment (dot x1, dot x2): oue(x1), two (x2){}



    void math_long_line_sigment () {

        int dx = two.getX(); - oue.getX();
        int dy = two.getY(); - oue.getY();


        double results = sqrt(dx*dx + dy*dy);

        cout.precision(2);
        cout << "Длина отрезка  = " << results << endl;
        
    }

};



int main (){
    dot x (1,3);
    dot y (2,5);

    LineSigment sigment (x,y);
    sigment.math_long_line_sigment();
}