#include <iostream>
#include <vector>
#include <algorithm>
#include <functional>
using namespace std;

void printArray(const vector<int>& arr, const string& label) {
    cout << label;
    for (int num : arr) {
        cout << num << " ";
    }
    cout << endl;
}

int main() {
    int n;
    cout << "Enter the number of elements: ";
    cin >> n;

    if (n <= 0) {
        cout << "Please enter a size greater than 0." << endl;
        return 1;
    }

    vector<int> arr(n);
    cout << "Enter " << n << " numbers: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    printArray(arr, "Original array   : ");

    int choice;
    cout << "\n1. Ascending order\n2. Descending order\nEnter your choice: ";
    cin >> choice;

    if (choice == 1) {
        sort(arr.begin(), arr.end());
        printArray(arr, "Ascending order  : ");
    } else if (choice == 2) {
        sort(arr.begin(), arr.end(), greater<int>());
        printArray(arr, "Descending order : ");
    } else {
        cout << "Invalid choice! Please enter 1 or 2." << endl;
        return 1;
    }

    cout << "Smallest value   : " << *min_element(arr.begin(), arr.end()) << endl;
    cout << "Largest value    : " << *max_element(arr.begin(), arr.end()) << endl;

    return 0;
}