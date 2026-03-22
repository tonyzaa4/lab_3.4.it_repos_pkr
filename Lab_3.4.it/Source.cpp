#include <iostream>
#include <Windows.h>
#include "circular_list.h"

using namespace std;

int main() {
    setlocale(LC_ALL, "Ukrainian");
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    Elem* L = NULL; 

    int n, value;
    cout << "Введіть кількість елементів списку: ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        cout << "Елемент " << i + 1 << ": ";
        cin >> value;
        insertEnd(L, value);
    }

    cout << "\nПочатковий кільцевий список: ";
    printList(L);

    Info target;
    cout << "\nВведіть значення елемента, який потрібно продублювати: ";
    cin >> target;

    duplicateElements(L, target);

    cout << "Список після дублювання: ";
    printList(L);

    destroyList(L);
    cout << "\nПам'ять успішно звільнено (список знищено)." << endl;

    return 0;
}