// --- SOURCE FILE ---
// This file will contain the IMPLEMENTATION of your template class functions.
// Do NOT add an #include for "Dataset.h" here.

#include <iostream>
#include <vector>
#include <algorithm>

#include "Dataset.h"
// Constructor
template <typename T>
Dataset<T>::Dataset(T arr[], int s) {
    size = s;
    data = new T[size];
        for (int i = 0; i < size; ++i) {
            data[i] = arr[i];
        
    }
}
// Destructor
// Frees the memory allocated for the data array.
template <typename T>
Dataset<T>::~Dataset() {
    delete[] data;
}

// Selection sort: sorts data in place, counts swaps, supports reversed
// Always swaps at the end of each pass
// reversed=true: descending, false: ascending
template <typename T>
int Dataset<T>::selection_sort(bool reversed) {
    int swap_count = 0;
    for (int i = 0; i < size - 1; i++) {
        int idx = i;
        for (int j = i + 1; j < size; j++) {
            if ((reversed && data[j] > data[idx]) || (!reversed && data[j] < data[idx])) {
                idx = j;
            }
        }
        std::swap(data[i], data[idx]); // Always swap
        swap_count++;
    }
    return swap_count;
}

// Insertion sort: sorts data in place, counts shifts, supports reversed
// Only count shifts (not swaps), do not count final placement
// reversed=true: descending, false: ascending
template <typename T>
int Dataset<T>::insertion_sort(bool reversed) {
    int shift_count = 0;
    for (int i = 1; i < size; i++) {
        T key = data[i];
        int j = i - 1;
        while (j >= 0 && ((reversed && data[j] < key) || (!reversed && data[j] > key))) {
            data[j + 1] = data[j];
            shift_count++;
            j--;
        }
        data[j + 1] = key;
    }
    return shift_count;
}

// Bubble sort: sorts data in place, counts swaps, supports reversed
// reversed=true: descending, false: ascending
template <typename T>
int Dataset<T>::bubble_sort(bool reversed) {
    int swap_count = 0;
    for (int i = 0; i < size - 1; i++) {
        bool swapped = false;
        for (int j = 0; j < size - i - 1; j++) {
            if ((reversed && data[j] < data[j + 1]) || (!reversed && data[j] > data[j + 1])) {
                std::swap(data[j], data[j + 1]);
                swap_count++;
                swapped = true;
            }
        }
        if (!swapped) break;
    }
    return swap_count;
}

// Merge sort: sorts data in place, counts function calls, supports reversed
// reversed=true: descending, false: ascending
template <typename T>
int Dataset<T>::merge_sort(bool reversed) {
    int call_count = 0;
    merge_sort_recursive(0, size - 1, reversed, call_count);
    return call_count;
}

template <typename T>
void Dataset<T>::merge_sort_recursive(int left, int right, bool reversed, int& call_count) {
    call_count++;
    if (left >= right) return;
    int mid = left + (right - left) / 2;
    merge_sort_recursive(left, mid, reversed, call_count);
    merge_sort_recursive(mid + 1, right, reversed, call_count);
    merge_merge(left, mid, right, reversed);
}

template <typename T>
void Dataset<T>::merge_merge(int left, int mid, int right, bool reversed) {
    int n1 = mid - left + 1;
    int n2 = right - mid;
    std::vector<T> L(n1), R(n2);
    for (int i = 0; i < n1; ++i) L[i] = data[left + i];
    for (int j = 0; j < n2; ++j) R[j] = data[mid + 1 + j];
    int i = 0, j = 0, k = left;
    while (i < n1 && j < n2) {
        if ((reversed && L[i] > R[j]) || (!reversed && L[i] <= R[j])) data[k++] = L[i++];
        else data[k++] = R[j++];
    }
    while (i < n1) data[k++] = L[i++];
    while (j < n2) data[k++] = R[j++];
}

// Fisher-Yates shuffle
template <typename T>
void Dataset<T>::shuffle() {
    for (int i = size - 1; i > 0; --i) {
        int j = rand() % (i + 1);
        std::swap(data[i], data[j]);
    }
}

template <typename T>
void Dataset<T>::print() const {
    for (int i = 0; i < size; ++i) {
        std::cout << data[i] << " ";
    }
    std::cout << std::endl;
}

