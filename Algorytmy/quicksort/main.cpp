/*===========================================================================================
Kacper Majda - Krakow 19.10.2025
Program testujący algorytm
===========================================================================================*/
#include "quicksort.h"
#include <iostream>
#include <cassert>
#include <algorithm> 
using namespace std;

int main() {
    
    int v[] = {9, 4, 7, 3, 65, 8, 2, 2, 5, 0, 11, 1};
    cout << "Przed quickSort: ";
    for(size_t i = 0; i < (sizeof(v)/sizeof(*v)); i++) {
        cout << v[i] << ", "; 
    }
    cout << endl;
    cout << endl;
    
    quickSort(v, 0, ((sizeof(v)/sizeof(*v))-1));
    cout << "Po quickSort: ";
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