#include <iostream>
#include <vector>
using namespace std;

// First index where arr[index] >= target
int lowerBound(const vector<int>& arr, int target) {
    int left = 0, right = (int)arr.size();
    while (left < right) {
        int mid = left + (right - left) / 2;
        if (arr[mid] >= target) right = mid;
        else left = mid + 1;
    }
    return left;
}

// First index where arr[index] > target
int upperBound(const vector<int>& arr, int target) {
    int left = 0, right = (int)arr.size();
    while (left < right) {
        int mid = left + (right - left) / 2;
        if (arr[mid] > target) right = mid;
        else left = mid + 1;
    }
    return left;
}

bool isSorted(const vector<int>& arr) {
    for (int i = 1; i < (int)arr.size(); i++) {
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

    if (size <= 0) {
        cout << "Please enter a size greater than 0." << endl;
        return 1;
    }

    vector<int> arr(size);
    cout << "Enter " << size << " numbers in ascending order: ";
    for (int i = 0; i < size; i++) {
        cin >> arr[i];
    }

    if (!isSorted(arr)) {
        cout << "The array is not sorted. This search needs sorted data." << endl;
        return 1;
    }

    int target;
    cout << "Enter the number to search: ";
    cin >> target;

    int first = lowerBound(arr, target);
    int afterLast = upperBound(arr, target);
    int count = afterLast - first;

    cout << "Occurrences of " << target << ": " << count << endl;

    if (count > 0) {
        cout << "First index : " << first << endl;
        cout << "Last index  : " << afterLast - 1 << endl;
    } else {
        cout << target << " is not in the array." << endl;
        cout << "It would be inserted at index " << first << "." << endl;
    }

    return 0;
}