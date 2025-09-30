#ifndef Dataset_h
#define Dataset_h   

#include <iostream>
#include <vector>
#include <algorithm>


// --- HEADER FILE ---
// This file will contain the DECLARATION of your template class.

// 1. Declare the template class `Dataset`.
//    - Inside `private`: declare a pointer for your data and an integer for the size.
//    - Inside `public`: declare the constructor, destructor, and all required
//      member functions (selection_sort, insertion_sort, etc.) without their bodies.


// 2. At the very bottom of this file, right before #endif, you MUST include the .cpp file.
//    This is necessary for templates to compile correctly.


template <typename T>
class Dataset {
    private:
        T* data;
        int size;
        void merge_sort_recursive(int left, int right, bool reversed, int& call_count);
        void merge_merge(int left, int mid, int right, bool reversed);
    public:
        Dataset(T arr[], int s);
        ~Dataset();
        int selection_sort(bool reversed);
        int insertion_sort(bool reversed);
        int bubble_sort(bool reversed);
        int merge_sort(bool reversed);
        void shuffle();
        void print() const;
};

#include "Dataset.cpp"
#endif // Dataset_h