#include <iostream>
#include <random>
#include <string>
#include <cmath>

using namespace std;
using random_t = default_random_engine;

double get_random(double start, double stop) {
    static random_device rd;
    static mt19937_64 dre(rd());
    uniform_real_distribution<double> uid(start, stop); 
    
    double var = uid(dre);
    return round(var * 100.0) / 100.0;
}

char get_action() {
    static const string ops = "*/-+";
    static random_device rd;
    static random_t dre(rd());
    static uniform_int_distribution<size_t> uid(0, ops.size() - 1);

    return ops[uid(dre)];
}

double calculate(double a, double b, char op) {
    switch(op) {
        case '+': return a + b; 
        case '-': return a - b; 
        case '*': return a * b; 
        case '/': return (b != 0) ? (a / b) : 0; 
        default : return 0;     
    } 
}

void multiplier() { 
    cout << "Таблица умножения с конкретным множителем от 0 до 9\n";
    int number{}; 
    cout << "Введите множитель -> ";
    cin >> number;
    
    if (number < 0 || number > 9) {
        cout << "Неверное значение. Операция не выполнена.\n";
        return; 
    }

    for (int i{1}; i <= 10; i++) {
        cout << number << " * " << i << " = " << i * number << '\n';
    }
}

void table() {
    cout << "ПОЛНАЯ ТАБЛИЦА УМНОЖЕНИЯ \n";
    for (int i = 1; i <= 9; i++) {
        for (int num = 1; num <= 9; num++) {
            cout << num << " * " << i << " = " << num * i << "\t";
        }
        cout << "\n";
    }
}

void trainer() { 
    cout << "ТРЕНАЖЕР\n"
         << "Для выхода введите 0. Ответы округляйте до сотых (2 знака после запятой).\n";

    size_t count_errors = 0;
    size_t task = 0;
    double answer = -1;

    while (true) {
        double num_1 = get_random(1.0, 100.0);
        double num_2 = get_random(1.0, 100.0);
        char sym = get_action();

        cout << num_1 << " " << sym << " " << num_2 << " = ";
        cin >> answer;

        if (answer == 0) {
            break; 
        }

        task++;
        double correct_answer = calculate(num_1, num_2, sym);

        // Сравниваем с погрешностью 0.01, так как числа дробные
        if (abs(answer - correct_answer) < 0.01) {
            cout << "Ответ правильный!\n";
        } else {
            cout << "Неверный ответ! Правильно: " << round(correct_answer * 100.0) / 100.0 << "\n";
            count_errors++;
        }
    }

    cout << "Всего заданий -> " << task << "\n"
         << "Всего ошибок -> " << count_errors << endl;  
}

void input_calculate() {
    double num_1{-1}, num_2{};
    char math_operation{};

    cout << "КАЛЬКУЛЯТОР\n";

    while (true) {
        cout << "Введите выражение (например: 5 + 3) или 0 для выхода \n-> ";
        cin >> num_1;
        if (num_1 == 0) break; 

        cin >> math_operation >> num_2;
        cout << "= " << calculate(num_1, num_2, math_operation) << '\n';
    }
}

int menu() {
    int number = -1;
    
    cout << string(60, '=') << '\n'; 
    cout << "Вы можете:\n"
         << "\t1. Вывести таблицу умножения с конкретным параметром.\n"
         << "\t2. Вывести полную таблицу умножения.\n"
         << "\t3. Запустить тренажер.\n"
         << "\t4. Калькулятор.\n"
         << "\t0. Выход.\n";
    
    cout << "-> "; 
    cin >> number; 

    switch(number) {
        case 1: multiplier(); break;
        case 2: table(); break;
        case 3: trainer(); break;
        case 4: input_calculate(); break;
        case 0: return 0;
        default: cout << "Такого пункта меню нет!\n";
    }
    return 1;
}

int main() {
    setlocale(LC_ALL, "Russian"); // Чтобы корректно отображалась кириллица в консоли
    while(menu());
    return 0;
}
