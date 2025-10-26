/*===========================================================================================
Kacper Majda - Krakow 19.10.2025
Plik nagłówkowy z implementacją algorytmu QuickSort
===========================================================================================*/
#ifndef QUICKTSORT_H
#define QUICKTSORT_H

#include <iostream>
#include <utility>
using namespace std;

template<typename T>
int partition(T *arr, int left, int right) {
    T pivot = arr[right];  //Element rozdzielający (pivot) na ostatni z prawej
    int i = left;         
    
    for (int j = left; j < right; ++j) {
        if (arr[j] <= pivot) {
            swap(arr[i], arr[j]);  //Mniejsze elementy na lewo
            i++;
        }
    }
    swap(arr[i], arr[right]);  //Zamiana miejsca z pivotem
    return i;  //Indeks pivota
}

template<typename T>
void quickSort(T *arr, int left, int right) {
    if (left >= right) return;  
    
    int pivotIndex = partition(arr, left, right);
    
    //Pivot ustawiony na miejscu, sortowanie mniejszych części
    quickSort(arr, left, pivotIndex - 1);
    quickSort(arr, pivotIndex + 1, right);
}

#endif