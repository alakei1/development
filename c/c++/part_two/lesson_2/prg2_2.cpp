//Операция с объектами структорного типа

/*Для доступа к отдельному полю объекта нового типа применяются 
точка - сулектор поля структуры. Например чтобы использовать в коде отдельные  поля переменной d
мы должны написать 
d.year, d.month, d.day*/
// Размеры структур 
#include <iostream>

using namespace std;


int main(){
    #pragma pack(1) // можно заставить компилятор выделять столько память сколько дает структураа в сумме
    struct AAA {char ch; double b;}; // будет 9 т.к сhar = 1 and double = 8 байт
    struct BBB {double b; char ch;};
    struct CCC {int b; char ch;};
    struct DDD {short b; char ch;};
cout << "AAA "  << sizeof(AAA) << endl;
cout << "BBB " << sizeof(BBB) << endl;
cout << "CCC " << sizeof(CCC) << endl;
cout << "DDD " << sizeof(DDD) << endl;

struct FFF { double a; int b; char ch; };    // такая структура буде употреблять 16 байт т.к 
                                            //int и char вместе  занимают менее  8 байт
struct FFF { char ch; double a; int b; }; // размер такой структуры будет равен 24 байтам т.к произайдет выравнивание полей
   
}