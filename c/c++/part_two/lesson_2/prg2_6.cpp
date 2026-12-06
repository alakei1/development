// print
#include <iostream>

using namespace std;

class Date {
    public:
        Date() = default;
        Date(unsigned y, unsigned m, unsigned d){
            year = y;month = m;day = d;}
    
    void print() const{
        cout << year << "."<< month << "." << day << endl;
    }
    private:
        unsigned year{2024}, month{2}, day{1};
};


int main (){
    Date date;
    date.print();
}