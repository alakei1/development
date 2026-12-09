// Операция инкремента с указателями 


#include<iostream>

using namespace std;
int main(){

int a[] {10,20,30,4,5,6,7,8,9,0};
int *pa{a};

cout << pa << ' ' << *pa << endl;
cout << ++*pa << ' ' << pa << ';' << *pa << '\n';

pa = a; a[0]=10;

cout << ++(*pa) << ' ' << pa << ';' << *pa << '\n';

pa = a; a[0]=10;

cout << *++pa << ' ' << pa << ';' << *pa << '\n';

pa = a; a[0]=10;

cout << *(++pa) << ' ' << pa << ';' << *pa << '\n';

pa = a; a[0]=10;

cout << *pa++ << ' ' << pa << ';' << *pa << '\n';

pa = a; a[0]=10;
cout << *(pa++) << ' ' << pa << ';' << *pa << '\n';

pa = a; a[0]=10;

cout << (*pa)++ << ' ' << pa << ';' << *pa << '\n';

return 0;

}