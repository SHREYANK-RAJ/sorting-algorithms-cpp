#include <vector>
using namespace std;

// Function to perform Selection Sort on the given array
void selectionSort(vector<int>& arr, int n)
{
    // Outer loop for each element except the last one
    for (int i = 0; i < n - 1; i++) {
        // Assume the current index has the smallest element
        int minIndex = i;

        // Find the index of the smallest element in the unsorted part
        for (int j = i + 1; j < n; j++) {
            if (arr[j] < arr[minIndex]) {
                minIndex = j;
            }
        }

        // Swap if a smaller element is found
        if (minIndex != i) {
            swap(arr[i], arr[minIndex]);
        }
    }
}
