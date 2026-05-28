#include<iostream>
#include"header.h"
using namespace std;

int main()
{
    LDI *l = new LDI;
    
    l->insereaza(8,0);//inserare lista goala
    l->insereaza(7,0);//inserare pozitia 0 cu lista cu elemente deja
    l->insereaza(9,2);//inserare in interiorul listei
    l->insereaza(10,3);//inserare final
    l->Afisare();

    delete l;
    
    return 0;
}