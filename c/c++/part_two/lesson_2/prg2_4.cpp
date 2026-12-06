// Передача структурного параметра по ссылке


#include<iostream>

using namespace std;


struct Old {int a; float b;};

Old g (Old &p){
    p.a = p.b + 6;
    p.b = p.a +7;
    return p;
}

int main (){
    Old y{1,2},x;
    x = g(y);
    
    cout << "x={" << x.a << ',' << x.b <<"}\n";
    cout << "y={" << y.a << ',' << y.b <<"}\n";


}