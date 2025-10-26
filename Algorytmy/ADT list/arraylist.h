/*===========================================================================================
Kacper Majda - Krakow 26.10.2025
arraylist.h
===========================================================================================*/
// arraylist.h

#ifndef ARRAYLIST_H
#define ARRAYLIST_H

#include <iostream>     // deklaracje strumieni cout, cin, cerr
#include <cassert>    // assert()

template <typename T>
class ArrayList {
    T* tab;
    std::size_t msize; // najwieksza mozliwa liczba elementow
    std::size_t last; // pierwsza wolna pozycja

public:
    //Konstruktor
    ArrayList(std::size_t s=10) : msize(s), last(0) {
        assert( s > 0 );
        tab = new T[s];
        assert( tab != nullptr );
    } // default constructor

    //Destruktor
    ~ArrayList() { delete [] tab; } 

    //Copy constructor // usage:   ArrayList<int> list2(list1);
    ArrayList(const ArrayList& other) : msize(other.msize), last(other.last){
        tab = new T[msize];
        assert(tab != nullptr);
        for (int i = 0; i < last; i++)
            tab[i] = other.tab[i];
    }

    // copy assignment operator, return *this // usage:   list2 = list1;
    ArrayList& operator=(const ArrayList& other){
        if (this == &other) return *this;
        delete [] tab;
        msize = other.msize;
        last = other.last;
        tab = new T[msize];
        assert(tab != nullptr);
        for (int i=0; i < last; i++) {
            tab[i] = other.tab[i];
        }
        return *this;
    }
    

    bool empty() const { return last == 0; } // checks if the container has no elements

    bool full() const { return last == msize; } // checks if the container is full

    std::size_t size() const { return last; } // liczba elementow na liscie

    std::size_t max_size() const { return msize; } // najwieksza mozliwa liczba elementow

    void push_front(const T& item){ // dodanie na poczatek
        assert(!full());
        for(int i= last; i>0; --i)
            tab[i] = tab[i-1];
        tab[0] = item;
        ++last;
    }

    void push_back(const T& item){ // dodanie na koniec
        assert(!full());
        tab[last++] = item;   
    }
    T& front(){ // zwraca poczatek, nie usuwa, error dla pustej listy
        assert(!empty());
        return tab[0];
    }
    T& back(){ // zwraca koniec, nie usuwa, error dla pustej listy
        assert(!empty());
        return tab[last-1];
    }
    void pop_front(){ // usuwa poczatek, error dla pustej listy
        assert(!empty());
        for (std::size_t i = 0; i < last - 1; ++i)
            tab[i] = tab[i + 1];
        --last;
    }
    void pop_back(){ // usuwa koniec, error dla pustej listy
        assert(!empty());
        --last;
    }
    void clear(){ // czyszczenie listy z elementow
        last= 0;
    }
    void display(){ // lepiej zdefiniowac operator<<
        for (std::size_t i = 0; i < last; ++i)
            std::cout << tab[i] << " ";
        std::cout << std::endl;
    }

    void reverse() {
        for (std::size_t i = 0; i < last / 2; ++i) {
            std::swap(tab[i], tab[last - 1 - i]);
        }
    }

    void erase(std::size_t pos){ // usuniecie elementu na pozycji pos
        assert(pos < last);
        for (std::size_t i = pos; i < last - 1; ++i)
            tab[i] = tab[i + 1];
        --last;
    }
    int index(const T& item){ // jaki index na liscie (-1 gdy nie ma)
        for (std::size_t i = 0; i < last; ++i)
            if (tab[i] == item) return static_cast<int>(i);
        return -1;
    }
    
    void insert(std::size_t pos, T&& item){ // inserts item before pos
        assert(!full());
        assert(pos <= last);
        for (std::size_t i = last; i > pos; --i)
            tab[i] = tab[i - 1];
        tab[pos] = item;
        ++last;
    }

    T& operator[](std::size_t pos){ // podstawienie L[pos]=item, odczyt L[pos]
        assert(pos < last);
        return tab[pos];
    }
    const T& operator[](std::size_t pos) const{ // dostep do obiektu const
        assert(pos < last);
        return tab[pos];
    }
    friend std::ostream& operator<<(std::ostream& os, const ArrayList& L) {
        for (std::size_t i=0; i < L.last; ++i) { // odwolanie L.last
            os << L.tab[i] << " ";   // odwolanie L.tab
        }
        return os;
    } // usage:   std::cout << L << std::endl;
};

#endif

// EOF
