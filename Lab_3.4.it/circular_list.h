#ifndef CIRCULAR_LIST_H
#define CIRCULAR_LIST_H

#include <iostream>

typedef int Info;

struct Elem {
    Elem* link;
    Info info;
};

void insertEnd(Elem*& L, Info value);
void printList(Elem* L);
void duplicateElements(Elem*& L, Info targetValue);
Info removeFirst(Elem*& L);
void destroyList(Elem*& L);

#endif