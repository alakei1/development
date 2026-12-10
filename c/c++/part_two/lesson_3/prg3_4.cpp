// указатели  итераторы и контейнеры 
#include <iostream>
#include <iterator>

using namespace std;



void iterator (){

    /*в коде объяелены указатели по перемещению по массиву it  
    в начале они определяют указатели полу интервала [arr,finish)
    конечное значение  finish - это одрес последнего элемента массива*/
    int arr[] {10,20,30,4,5,6,7,8,9,0}; //указатель = итератор
    auto *it{arr};                      
    auto finish{arr + size(arr)};       // конечный адрес
    
    while(it != finish){                // цикл по итератору
        cout << it << '\n';             // доступ по итератору
        ++it;                            // изменение итератора

    }
}

void iterator_array(){
    array m {1,2,3,4,5,6,7,8};
    auto it = m.data();
    auto endm (it + size(m));
    while (it != endm){
        cout << *it << ' ';
        ++it;
    }
    
}

void iterator_built_array(){
    array m {1,2,3,4,5,6,7,8};
    auto it {begin(m)};
    while (it != end(m)){
        cout << *it << ' ';
        ++it;
    } 
}
void back_iterator_defut (){
    int arr[] {10,20,30,4,5,6,7,8,9,0};
    auto start = arr;
    auto it = start + size(arr);
    do {
        --it;
            cout << *it << ' ' ;
    }while (it != start );
}

void back_iterator_revirse_array(){
    /*имена функции  rbegin и rend говорят о ом что обработка выполняется в обратном пордке*/
    array m {1,2,3,4,5,6,7,8};
    for (auto it{rbegin(m)};it != rend(m); ++it){
        cout << *it << ' ' ;
    }
}

void difference_element_global_conteiner(){
    array m {1,2,3,4,5,6,7,8};
    cout << (end(m) - begin(m))<< endl;
    cout << distance(begin(m),end(m))<< endl;
    cout << (rend(m)-rbegin(m)) << endl;
    cout << distance(rbegin(m), rend(m)) << endl;
}

void iterator_output(){
    array m {1,2,3,4,5,6,7,8};
    ostream_iterator<int> out_iter {cout ,", "};
    copy (begin(m),end(m) , out_iter);
}
void iterator_input(){
    array <int,10> d;
    copy(istream_iterator<int>(cin),istream_iterator<int>(), begin(d));

}

int main(){

iterator_input();
}