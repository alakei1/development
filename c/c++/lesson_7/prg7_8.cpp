// Автоматизация и тестирование функций
#include<iostream>
#include<cstdint> 
#include<cassert>

using namespace std;

bool leapyear (uint16_t year){
    return(((year % 100)&&(!(year % 4)))||(!(year % 400)));
}
double Perimetr (double a, double b){
    return 2*(a+b);
}
void test_1 (){
    if(leapyear(2000)) cout << "leapyear(2000) прошел\n";
    if(leapyear(1996)) cout << "leapyear(1996) прошел\n";
    if(!leapyear(1900)) cout << "!leapyear(1900) прошел\n";
    if(!leapyear(1997)) cout << "!leapyear(1997) прошел\n";

}

void test_2(){
    // Используем стандартные средства тестирования 
    assert (Perimetr(1,1) == 4);
    assert (Perimetr(1,2) == 6);
    assert (Perimetr(2,2) == 6);
    assert (Perimetr(1.1,1.1) == 8);
    assert (Perimetr(0.1,1) == 4.4);
    assert (Perimetr(1.1,0.9) == 2.2);
}

int main(){
    test_1();
    test_2();

}