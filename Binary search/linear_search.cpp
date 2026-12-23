#include <iostream>
using namespace std;

// Returns the index of the first match, or -1 if the target is not found
int linearSearch(int arr[], int size, int target) {
    for (int i = 0; i < size; i++) {
        if (arr[i] == target) {
            return i;
        }
    }
    return -1;
}

// Counts how many times the target appears
int countOccurrences(int arr[], int size, int target) {
    int count = 0;
    for (int i = 0; i < size; i++) {
        if (arr[i] == target) {
            count++;
        }
    }
    return count;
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
    cout << "Enter " << size << " numbers: ";
    for (int i = 0; i < size; i++) {
        cin >> numbers[i];
    }

    int target;
    cout << "Enter the number to search: ";
    cin >> target;

    int index = linearSearch(numbers, size, target);

    if (index != -1) {
        cout << target << " exists in the array at index " << index
             << " (position " << index + 1 << ")." << endl;
        cout << "It appears " << countOccurrences(numbers, size, target)
             << " time(s)." << endl;
    } else {
        cout << target << " does not exist in the array." << endl;
    }

    return 0;
}