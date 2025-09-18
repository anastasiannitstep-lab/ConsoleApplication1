// ConsoleApplication1.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
using namespace std;

int main()
{
    setlocale(0, "");
    int d;
    int m;
    cout << "Put number of month: ";
    cin >> m;
    cout << "Put number of day: ";
    cin >> d;
    switch (m)
    {
    case 1:
        if (d <= 20) {
            cout << "козеріг";
        }
        else {
            cout << "водолій";
        }
        break;
    case 2:
        if (d <= 19) {
            cout << "водолій";
        }
        else {
            cout << "риби";
        }
        break;
    case 3:
        if (d <= 20) {
            cout << "риби";
        }
        else {
            cout << "овен";
        }
        break;
    case 4:
        if (d <= 20) {
            cout << "овен";
        }
        else {
            cout << "телець";
        }
        break;
    case 5:
        if (d <= 21) {
            cout << "телець";
        }
        else {
            cout << "близнюки";
        }
        break;
    case 6:
        if (d <= 21) {
            cout << "близнюки";
        }
        else {
            cout << "рак";
        }
        break;
    case 7:
        if (d <= 22) {
            cout << "рак";
        }
        else {
            cout << "лев";
        }
        break;
    case 8:
        if (d <= 23) {
            cout << "лев";
        }
        else {
            cout << "діва";
        }
        break;
    case 9:
        if (d <= 22) {
            cout << "діва";
        }
        else {
            cout << "терези";
        }
        break;
    case 10:
        if (d <= 22) {
            cout << "терези";
        }
        else {
            cout << "скорпіон";
        }
        break;
    case 11:
        if (d <= 21) {
            cout << "скорпіон";
        }
        else {
            cout << "стрілець";
        }
        break;
    case 12:
        if (d <= 20) {
            cout << "стрілець";
        }
        else {
            cout << "козеріг";
        }
        break;
    default:
        break;
    }


    /*int m;
    cout << "Put number of month: ";
    cin >> m;
    switch (m) {
    case 12:
    case 1:
    case 2:
        cout << "winter";
        break;
    case 3:
    case 4:
    case 5:
        cout << "spring";
        break;
    case 6:
    case 7:
    case 8:
        cout << "summer";
        break;
    case 9:
    case 10:
    case 11:
        cout << "autumn";
        break;

    }*/


    /*int m;
    cout << "Put number of day: ";
    cin >> m;
    switch (m) {
    case 1:
        cout << "Math, PI";
        break;
    case 2:
        cout << "Geography, IT";
        break;
    case 3:
        cout << "Math, Biology";
        break;
    case 4:
        cout << "Chemistry, PI";
        break;
    case 5:
        cout << "Physics, Literature";
        break;
    case 6:
    case 7:
        cout << "Free";
        break;
    
    }*/

    /*int t;
    cout << "Put Time in min: ";
    cin >> t;
    if (t % 5 <= 3 && t % 5 !=0) {
        cout << "Now is grin";
    }
    else {
        cout << "Now is red";
    }*/


    /*setlocale(0, "");
    int a;
    int b;
    int c;
    cout << "Put side a : ";
    cin >> a;
    cout << "Put side b : ";
    cin >> b;
    cout << "Put side c : ";
    cin >> c;
    if (a == b && b == c) {
        cout << "Трикутник зі сторонами a, b, c є рівностороннім";
    }
    else if (a == b || b == c || c == a) {
        cout << "Трикутник зі сторонами a, b, c є рівнобедреним";
    }
    else {
        cout << "Трикутник зі сторонами a, b, c є довільним";
    }*/


    /*int a;
    int b;
    int c;
    cout << "Put side a : ";
    cin >> a;
    cout << "Put side b : ";
    cin >> b;
    cout << "Put side c : ";
    cin >> c;
    if (a < b + c && b < a + c && c < a + b) {
        cout << "There is a triangle with sides a, b, c";
    }
    else {
        cout << "There isn't a triangle with sides a, b, c";
    }*/


    /*int day = 17;
    if (1 <= day && day <= 10) {
        cout << " 1 decade";
    }
    else if (11 <= day && day <= 20) {
        cout << " 2 decade";
    }
    else {
        cout << " 3 decade";
    }*/


    /*float age;
    cout << "Put age : ";
    cin >> age;
    if (age >= 25 && age <= 40) {
        cout << "suitable";
    }
    else {
        cout << "not suitable";
    }*/


    /*float k;
    float f;
    cout << "Put first langth in km: ";
    cin >> k;
    cout << "Put second langth in futs: ";
    cin >> f;
    if (f > k * 1000 * 0.45) {
        cout << "The second langth in futs is longer";
    }
    else {
        cout << "The first langth in km is longer";
    }*/


    /*int a;
    int b;
    cout << "Put number a: ";
    cin >> a;
    cout << "Put number b: ";
    cin >> b;
    if (b % a == 0) {
        cout << "Number a is a divisor of number b";
    }
    else {
        cout << "Number a isn't a divisor of number b";
    }*/

    /*int v;
    int v1;
    int v2;
    cout << "v : ";
    cin >> v;
    cout << "v1 : ";
    cin >> v1;
    cout << "v2 : ";
    cin >> v2;
    if (v >= v1 + v2) {
        cout << "will fit";
    }
    else {
        cout << "will not fit";
    }*/
    
    
    /*int num;
    cout << "Put number: ";
    cin >> num;
    if (num > 0) {
        num++;
    }
    else {
        num = num - 2;
    }
    cout << num;*/


    /*int m;
    int s;
    cout << "Put Masha's age: ";
    cin >> m;
    cout << "\nPut Sasha's age: ";
    cin >> s;
    if (m > s) {
        cout << "Masha older";
    }
    else {
        cout << "Sasha older";
    }*/


}

// Запуск программы: CTRL+F5 или меню "Отладка" > "Запуск без отладки"
// Отладка программы: F5 или меню "Отладка" > "Запустить отладку"

// Советы по началу работы 
//   1. В окне обозревателя решений можно добавлять файлы и управлять ими.
//   2. В окне Team Explorer можно подключиться к системе управления версиями.
//   3. В окне "Выходные данные" можно просматривать выходные данные сборки и другие сообщения.
//   4. В окне "Список ошибок" можно просматривать ошибки.
//   5. Последовательно выберите пункты меню "Проект" > "Добавить новый элемент", чтобы создать файлы кода, или "Проект" > "Добавить существующий элемент", чтобы добавить в проект существующие файлы кода.
//   6. Чтобы снова открыть этот проект позже, выберите пункты меню "Файл" > "Открыть" > "Проект" и выберите SLN-файл.
