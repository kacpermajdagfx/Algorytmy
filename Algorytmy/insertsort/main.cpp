/*===========================================================================================
Kacper Majda - Krakow 19.10.2025
Program testujący algorytm
===========================================================================================*/
#include "insertsort.h"
#include <iostream>
#include <algorithm> //dla is_sorted
using namespace std;

int main() {
    
    int v[] = {9, 4, 7, 3, 65, 8, 2, 2, 5, 0, 10, 12};
    cout << "Przed insertionSort: ";
    for(size_t i = 0; i < (sizeof(v)/sizeof(*v)); i++) {
        cout << v[i] << ", "; 
    }
    cout << endl;
    cout << endl;
    
    insertionSort(v, sizeof(v)/sizeof(*v));
    cout << "Po insertionSort: ";
    for(size_t i = 0; i < (sizeof(v)/sizeof(*v)); i++) {
        cout << v[i] << ", "; 
    }
    cout << endl;
    cout << endl;
    
    //Sprawdzenie poprawnosci sortowania
    assert(is_sorted(v, v + sizeof(v)/sizeof(*v)));
    cout << "Algorytm działa poprawnie" << endl;
    
    
    
    return 0;
}