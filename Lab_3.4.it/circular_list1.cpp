#include "circular_list.h"
#include <iomanip>

using namespace std;

void insertEnd(Elem*& L, Info value) {
    Elem* tmp = new Elem;
    tmp->info = value;

    if (L != NULL) {
        Elem* T = L;
        while (T->link != L) {
            T = T->link;
        }
        T->link = tmp;
    }
    else {
        L = tmp; 
    }
    tmp->link = L; 
}

void printList(Elem* L) {
    if (L == NULL) {
        cout << "Список порожній." << endl;
        return;
    }

    Elem* first = L;
    do {
        cout << L->info << " ";
        L = L->link;
    } while (L != first);
    cout << endl;
}

void duplicateElements(Elem*& L, Info targetValue) {
    if (L == NULL) return;

    Elem* current = L;
    do {
        if (current->info == targetValue) {
            Elem* tmp = new Elem;
            tmp->info = current->info;

            tmp->link = current->link;
            current->link = tmp;

            current = tmp->link;
        }
        else {
            current = current->link;
        }
    } while (current != L); 
}

Info removeFirst(Elem*& L) {
    if (L == NULL) return 0; 

    Elem* T = L;
    while (T->link != L) {
        T = T->link;
    }

    Info value = L->info;

    if (T != L) {
        Elem* tmp = L->link;
        delete L;
        L = tmp;
        T->link = L;
    }
    else { 
        delete L;
        L = NULL;
    }

    return value;
}

void destroyList(Elem*& L) {
    while (L != NULL) {
        removeFirst(L);
    }
}