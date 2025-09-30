#include <iostream>
#include "Dataset.h"

int main() {
    int original_arr[] = {5, 1, 4, 2, 8};
    int size = sizeof(original_arr) / sizeof(original_arr[0]);

    std::cout << "Original:    ";
    for (int i = 0; i < size; ++i) std::cout << original_arr[i] << " ";
    std::cout << std::endl;

    // Selection Sort
    Dataset<int> ds1(original_arr, size);
    int sel_swaps = ds1.selection_sort(false);
    std::cout << "Selection Sort Asc: "; ds1.print();
    std::cout << "Swaps: " << sel_swaps << std::endl;

    Dataset<int> ds2(original_arr, size);
    sel_swaps = ds2.selection_sort(true);
    std::cout << "Selection Sort Desc: "; ds2.print();
    std::cout << "Swaps: " << sel_swaps << std::endl;

    // Insertion Sort
    Dataset<int> ds3(original_arr, size);
    int ins_shifts = ds3.insertion_sort(false);
    std::cout << "Insertion Sort Asc: "; ds3.print();
    std::cout << "Shifts: " << ins_shifts << std::endl;

    // Bubble Sort
    Dataset<int> ds4(original_arr, size);
    int bub_swaps = ds4.bubble_sort(false);
    std::cout << "Bubble Sort Asc: "; ds4.print();
    std::cout << "Swaps: " << bub_swaps << std::endl;

    // Merge Sort
    Dataset<int> ds5(original_arr, size);
    int merge_calls = ds5.merge_sort(false);
    std::cout << "Merge Sort Asc: "; ds5.print();
    std::cout << "Calls: " << merge_calls << std::endl;

    // Shuffle
    ds5.shuffle();
    std::cout << "Shuffled: "; ds5.print();

    return 0;
}