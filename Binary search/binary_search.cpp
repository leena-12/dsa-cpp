#include <iostream>
using namespace std;

// Returns the index of the target, or -1 if it is not found
int binarySearch(int arr[], int size, int target) {
    int low = 0;
    int high = size - 1;

    while (low <= high) {
        int mid = low + (high - low) / 2;

        if (arr[mid] == target) {
            return mid;
        } else if (target < arr[mid]) {
            high = mid - 1;
        } else {
            low = mid + 1;
        }
    }
    return -1;
}

// Binary search only works on sorted data
bool isSorted(int arr[], int size) {
    for (int i = 1; i < size; i++) {
        if (arr[i] < arr[i - 1]) {
            return false;
        }
    }
    return true;
}

int main() {
    int size;
    cout << "Enter the number of elements: ";
    cin >> size;

    if (size <= 0 || size > 100) {
        cout << "Please enter a size between 1 and 100." << endl;
        return 1;
    }

    int numbers[100];
    cout << "Enter " << size << " numbers in ascending order: ";
    for (int i = 0; i < size; i++) {
        cin >> numbers[i];
    }

    if (!isSorted(numbers, size)) {
        cout << "The array is not sorted. Binary search needs sorted data." << endl;
        return 1;
    }

    int target;
    cout << "Enter the number to search: ";
    cin >> target;

    int index = binarySearch(numbers, size, target);

    if (index != -1) {
        cout << target << " found at index " << index
             << " (position " << index + 1 << ")." << endl;
    } else {
        cout << target << " not found." << endl;
    }

    return 0;
}