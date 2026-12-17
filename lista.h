#ifndef LISTA_H_INCLUDED
#define LISTA_H_INCLUDED
#include <iostream>
using namespace std;


struct Nod{
    int info;
    Nod*urm;
};



struct Lista{

   Nod*cap;


   //void adaugare fata

   void adaugaFata(int x){
        Nod* nou=new Nod;
        nou->info=x;
        nou->urm=cap;
        cap=nou;
    }

    void afisare(){
        Nod*aux=cap;
        while(aux!=NULL){
            cout<<aux->info<<endl;
            aux=aux->urm;
        }

    }


    void adaugaSpate(int x){
        Nod*nou=new Nod;
        nou->info=x;
        nou->urm=NULL;
        Nod*aux=cap;
        while(aux->urm!=NULL){
            aux=aux->urm;
        }
        aux->urm=nou;

    }


};





#endif // LISTA_H_INCLUDED
