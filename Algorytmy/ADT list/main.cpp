/*===========================================================================================
Kacper Majda - Krakow 26.10.2025
Program testujący liste
===========================================================================================*/
#include "arraylist.h"
#include <iostream>
using namespace std;

int main() {
    ArrayList<int> L1(10);
    //Wprowadzenie liczb za pomocą pushback
    L1.push_back(24);
    L1.push_back(28);
    L1.push_back(17);
    L1.push_back(82);
    L1.push_back(4);

    cout<<"Rozmiar listy:"<<endl;
    cout<< L1.max_size() <<endl;

    cout<<"Zawartosc listy:"<<endl;
    L1.display();

    cout<<"Czy lista jest pełna?"<<endl;
    cout<<L1.full()<<endl;

    cout<<"Dodawanie elementow na koniec:"<<endl;
    L1.push_back(11);
    L1.display();
    cout<<"Dodawanie elementow na poczatek:"<<endl;
    L1.push_front(99);
    L1.display();

    cout<<"Pierwszy element:"<<endl;
    cout<<L1.front()<<endl;
    cout<<"Ostatni element:"<<endl; 
    cout<<L1.back()<<endl;

    cout<<"Usuwanie pierwszego elementu:"<<endl; 
    L1.pop_front();
    L1.display();
    cout<<"Usuwanie ostatniego elementu:"<<endl; 
    L1.pop_back();
    L1.display();

    cout<<"Wstawienie liczby 40 na pozycje 2:"<<endl;
    L1.insert(2, 40);
    L1.display();
    
    cout<<"Index liczby 40:"<<endl; 
    cout<<L1.index(40)<<endl;

    cout<<"Usuniecie elementu o indeksie 2:"<<endl;
    L1.erase(2);
    L1.display();

    cout<<"Odwrócenie listy:"<<endl;
    L1.reverse();
    L1.display();

    cout<<"Czyszczenie listy:"<<endl; 
    L1.clear();
    L1.display();

    cout<<"Czy lista jest pusta?"<<endl; 
    cout<< L1.empty() <<endl;

    
    return 0;
}