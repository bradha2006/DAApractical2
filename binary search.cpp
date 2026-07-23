#include <iostream>
#include <vector>

// Returns the index of target if found, otherwise returns -1
int binarySearch(const std::vector<int>& arr, int target) {
    int low = 0;
    int high = arr.size() - 1;

    while (low <= high) {
        // Safe midpoint calculation to prevent potential integer overflow
        int mid = low + (high - low) / 2; 

        if (arr[mid] == target) {
            return mid; // Target found
        }
        if (arr[mid] < target) {
            low = mid + 1; // Discard left half
        } else {
            high = mid - 1; // Discard right half
        }
    }
    return -1; // Target not found
}

int main() {
    // Array must be sorted beforehand
    std::vector<int> numbers = {2, 4, 6, 8, 10, 12, 14, 16};
    int target = 10;
    
    int result = binarySearch(numbers, target);
    
    if (result != -1) {
        std::cout << "Element found at index: " << result << std::endl;
    } else {
        std::cout << "Element not found." << std::endl;
    }
    return 0;
}
