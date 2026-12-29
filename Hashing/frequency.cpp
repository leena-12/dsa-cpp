#include <iostream>
#include <vector>
#include <map>
using namespace std;

// Builds a frequency table (map keeps the keys sorted)
map<int, int> countFrequency(const vector<int>& arr) {
    map<int, int> freq;
    for (int num : arr) {
        freq[num]++;
    }
    return freq;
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

    map<int, int> freq = countFrequency(arr);

    cout << "\nFrequency of every element:" << endl;
    for (const auto& pair : freq) {
        cout << pair.first << " occurs " << pair.second << " time(s)" << endl;
    }

    int mostElement = freq.begin()->first;
    int mostCount = freq.begin()->second;
    int leastElement = mostElement;
    int leastCount = mostCount;

    for (const auto& pair : freq) {
        if (pair.second > mostCount) {
            mostElement = pair.first;
            mostCount = pair.second;
        }
        if (pair.second < leastCount) {
            leastElement = pair.first;
            leastCount = pair.second;
        }
    }

    cout << "\nUnique elements : " << freq.size() << endl;
    cout << "Most frequent   : " << mostElement << " (" << mostCount << " time(s))" << endl;
    cout << "Least frequent  : " << leastElement << " (" << leastCount << " time(s))" << endl;

    return 0;
}