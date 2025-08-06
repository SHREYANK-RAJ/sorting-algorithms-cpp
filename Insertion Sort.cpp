#include <vector>
using namespace std;

// Function to sort the array using Insertion Sort
void insertionSort(int n, vector<int>& arr) {
    // Start from the second element
    for (int i = 1; i < n; i++) {
        int current = arr[i]; // Pick current element to be placed
        int j = i - 1;

        // Move elements greater than current to one position ahead
        while (j >= 0 && arr[j] > current) {
            arr[j + 1] = arr[j];
            j--;
        }

        // Place the current element at its correct position
        arr[j + 1] = current;
    }
}
