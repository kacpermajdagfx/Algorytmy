/*===========================================================================================
Kacper Majda - Krakow 19.10.2025
Plik nagłówkowy z implementacją algorytmu InsertionSort
===========================================================================================*/
#ifndef INSERTSORT_H
#define INSERTSORT_H

#include <cassert>   // dla assert
#include <iostream>
using namespace std;

template<typename T>
void insertionSort(T *arr, int size) {
    for (int i = 1; i < size; ++i) {
        T key = arr[i]; //Element do wstawienia
        int j = i - 1; //Indeks końca posortowanej części
        
        while (j >= 0 && arr[j] > key) { //Przesuwanie elementów większych w prawo
            arr[j + 1] = arr[j];
            --j;
        }
        
        arr[j + 1] = key; //wstawienie elementu
        
    }
}

#endif