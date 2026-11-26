#include <iostream>
#include <vector>
#include <iomanip>
#include <windows.h>

using namespace std;

int main()
{
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    int n;
    cout << "Введіть кількість елементів масиву n: ";
    cin >> n;

    if (n <= 0) {
        cout << "Помилка: розмір масиву має бути додатним числом!" << endl;
        return 1;
    }

    vector<int> a(n);

    cout << "Введіть елементи масиву:\n";
    for (int i = 0; i < n; i++) {
        cout << "a[" << i << "] = ";
        cin >> a[i];
    }

    cout << "\nрезультат (вручну)" << endl;
    cout << "Початковий масив:" << endl;
    for (int i = 0; i < n; i++) {
        cout << setw(5) << a[i];
    }
    cout << endl;

    vector<int> evenIndexArr;
    for (int i = 0; i < n; i += 2) {
        evenIndexArr.push_back(a[i]);
    }

    cout << "Масив з елементів з парними індексами:" << endl;
    if (evenIndexArr.empty()) {
        cout << "Масив порожній";
    }
    else {
        for (size_t i = 0; i < evenIndexArr.size(); i++) {
            cout << setw(5) << evenIndexArr[i];
        }
    }
    cout << endl;

    int lastNegIndex = -1;
    for (int i = 0; i < n; i++) {
        if (a[i] < 0) {
            lastNegIndex = i;
        }
    }

    if (lastNegIndex != -1) {
        cout << "Індекс останнього негативного елементу: " << lastNegIndex
            << " (його значення: " << a[lastNegIndex] << ")" << endl;
    }
    else {
        cout << "У заданому масиві немає негативних елементів." << endl;
    }

    system("pause");
    return 0;
}