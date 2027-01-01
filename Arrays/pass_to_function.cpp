#include <iostream>
#include <vector>
using namespace std;

void printArray(const vector<int>& arr) {
    cout << "Array elements  : ";
    for (int num : arr) {
        cout << num << " ";
    }
    cout << endl;
}

void printReverse(const vector<int>& arr) {
    cout << "Reversed array  : ";
    for (int i = (int)arr.size() - 1; i >= 0; i--) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int findSum(const vector<int>& arr) {
    int sum = 0;
    for (int num : arr) {
        sum += num;
    }
    return sum;
}

int findMin(const vector<int>& arr) {
    int smallest = arr[0];
    for (int num : arr) {
        if (num < smallest) {
            smallest = num;
        }
    }
    return smallest;
}

int findMax(const vector<int>& arr) {
    int largest = arr[0];
    for (int num : arr) {
        if (num > largest) {
            largest = num;
        }
    }
    return largest;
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

    int sum = findSum(arr);
    double average = (double)sum / n;

    cout << endl;
    printArray(arr);
    printReverse(arr);
    cout << "Size            : " << arr.size() << endl;
    cout << "Sum             : " << sum << endl;
    cout << "Average         : " << average << endl;
    cout << "Smallest value  : " << findMin(arr) << endl;
    cout << "Largest value   : " << findMax(arr) << endl;

    return 0;
}