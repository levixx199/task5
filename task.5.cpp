#include <array>
#include <vector>
using namespace std;




template <typename T, unsigned long N>
int linearSearch(std::array<T, N> arr, T target) {
    for (unsigned long i = 0; i < N; i++) {        
        if (arr[i] == target) {
            return static_cast<int>(i);
        }
    }
    return -1;
}


template <typename T, unsigned long N>
int linearSearch(std::array<T, N> arr, T target, int k) {
    int count = 0;
    for (unsigned long i = 0; i < N; i++) {
        if (arr[i] == target) {
            count++;
            if (count == k) {
                return static_cast<int>(i);
            }
        }
    }
    return (count == 0) ? -1 : -2;
}


template <typename T>
int linearSearch(std::vector<T> v, T target) {
    for (size_t i = 0; i < v.size(); i++) {
        if (v[i] == target) {
            return static_cast<int>(i);
        }
    }
    return -1;
}


template <typename T>
int linearSearch(std::vector<T> v, T target, int k) {
    int count = 0;
    for (size_t i = 0; i < v.size(); i++) {
        if (v[i] == target) {
            count++;
            if (count == k) {
                return static_cast<int>(i);   
            }
        }
    }
    
    
    return (count == 0) ? -1 : -2;
}




template <typename T, unsigned long N>
int binarySearch(std::array<T, N> arr, T target) {
    unsigned long left = 0, right = N - 1;
    while (left <= right) {
        unsigned long middle = left + (right - left) / 2;
        if (arr[middle] == target) {
            return static_cast<int>(middle);
        }
        if (target < arr[middle]) {
            right = middle - (middle > 0 ? 1 : 0);  
        }
        else {
            left = middle + 1;
        }
    }
    return -1;
}


template <typename T>
int binarySearch(std::vector<T> arr, T target) {
    size_t left = 0, right = arr.size() - (arr.empty() ? 0 : 1);
    while (left <= right) {
        size_t middle = left + (right - left) / 2;
        if (arr[middle] == target) {
            return static_cast<int>(middle);
        }
        if (target < arr[middle]) {
            right = middle - (middle > 0 ? 1 : 0);
        }
        else {
            left = middle + 1;
        }
    }
    return -1;
}


template <typename T, unsigned long N>
int binarySearchFirst(std::array<T, N> arr, T target) {
    unsigned long left = 0, right = N;
    while (left < right) {
        unsigned long mid = left + (right - left) / 2;
        if (arr[mid] < target) {
            left = mid + 1;
        }
        else {
            right = mid;
        }
    }
    
    if (left < N && arr[left] == target) {
        return static_cast<int>(left);
    }
    return -1;
}


template <typename T>
int binarySearchFirst(std::vector<T> arr, T target) {
    size_t left = 0, right = arr.size();
    while (left < right) {
        size_t mid = left + (right - left) / 2;
        if (arr[mid] < target) {
            left = mid + 1;
        }
        else {
            right = mid;
        }
    }
    if (left < arr.size() && arr[left] == target) {
        return static_cast<int>(left);
    }
    return -1;
}


#include <iostream>

int main() {
    
    std::vector<int> v = { 1, 2, 3, 2, 4, 2, 5 };
    cout << linearSearch(v, 2, 1) << "\n";   
    cout << linearSearch(v, 2, 2) << "\n";   
    cout << linearSearch(v, 2, 3) << "\n";   
    cout << linearSearch(v, 2, 4) << "\n";   
    cout << linearSearch(v, 9, 1) << "\n";   

    
    std::array<int, 9> a = { 1,2,2,2,3,4,5,5,6 };
    cout << binarySearchFirst(a, 2) << "\n"; 

    std::vector<int> vec = { 1,3,3,3,5,7,9 };
    cout << binarySearchFirst(vec, 3) << "\n"; 
    cout << binarySearchFirst(vec, 4) << "\n"; 
}