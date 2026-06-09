// File Name: doubleDupe.cpp
//
// Author: Jamie Cantu
// Collaborators: None
// Date: 9/30/2023
// Assignment Number: 3.4
// CS 2308 Fall 2023
//
// This program outputs a duplicate array that is doubled and in the
// same order


#include <iostream>
#include <iomanip>
using namespace std;

//************************************************************************
// doubleDupe: creates a duplicate array of a given array that's been
//            doubled
// arr is the given array being doubled
// size is the size of the array
// returns: duplicateArr, a pointer to a duplicate array that has been
//                      doubled
//         NULL, if size parameter is negative
//************************************************************************
int *doubleDupe(int arr[], int size) {
    if (size < 0) {
        return NULL;
    }
    int *duplicateArr;
    duplicateArr = new int [size * 2];
    
    for (int i = 0; i < size; i++) {
        duplicateArr[i] = arr[i];
        duplicateArr[i + size] = arr[i];
    }
    
    return duplicateArr;
}

int main() {
    int size;
    cin >> size;
    
    int arr[size];
    
    for (int i = 0; i < size; i++) {
        cin >> arr[i];
    }
    
    int *duplicate = doubleDupe(arr, size);
    
    for (int i = 0; i < (size * 2); i++) {
        cout << duplicate[i] << " ";
    }
    cout << endl;
    delete [] duplicate;
    
    return 0;
}
