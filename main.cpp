#include <iostream>
#include "lista.h"
using namespace std;

int main()
{


    Lista l;
    l.cap= new Nod;
    l.cap->info=2;
    l.cap->urm=NULL;
    l.adaugaFata(2);
    l.adaugaFata(4);
    l.adaugaFata(6);
    l.adaugaSpate(8);
    l.adaugaSpate(99);
    l.afisare();




    return 0;
}
