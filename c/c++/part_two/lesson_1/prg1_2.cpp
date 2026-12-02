//Размер и тип массива
#include <iostream>
#include <array> 


using namespace std;

void new_for (){
    double v[10] = {1,2,3,4,5,6,7,1,2,21};
    for (auto i: v)cout << i*2 << ' ';
}

void mass_array(){
    /*array - предназначен для замены встроенных массивов в стандарте 
    С++ 20 пявилась функци создание массивов тз встроеных конструкций*/

    array<int,5> m{1,2,3,4,5}; // array<типб размер > имя;
    array<int,size(m)>v;
    // В стандарте С++ объявление массива можно делать через auto;
    auto arr{m};
    int h [5]{1,2,3,4,5};
    auto n = to_array(h);
    /*О функции size написано выше, а метод size используется точно так же, как мы
    использовали метод length для получения размера строки (см. листинг 3.2). Напри-
    мер, можно объявить массив W (см. выше) вот так:*/
    array <decltype(m), m.size()> w;
    /*Выясним размер пямять которую занимает array-массив с помощю sizeof*/
    cout << sizeof(array<int,10> )<< endl;
    cout << sizeof(array<int,20> )<< endl;
    cout << sizeof(array<int,30> )<< endl;


}  



int main (){
    new_for();
    mass_array();

}