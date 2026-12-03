/*Структуры и классы - это объеденение в единое целое группы 
нескольких разнородных данных каждое из которых имеет свою имя*/


#include <iostream>
#include <cstdint> 

using namespace std;

struct Date {
    uint16_t year{2024};
    uint8_t month{2};
    uint8_t day{24};
};

// Поля могут быть разными типами данных главное что бы имена не совподали
struct Person {
    string name;
    string surname;
    Date birthday;
    char gender;
};
// Сокрытие имен

int main(){
    struct Date { unsigned year, month; }; // локальный тип Date
    Date today;// локальный тип
    Date d2 {2024, 4};// локальный тип
    ::Date d1{2022,2,24};// глобальный тип
    ::Date d5 = d1;// глобальный тип
    Date d6(today);// локальный тип
    ::Date d4{d5};// глобальный тип
    return 0;

}
