#include <vector>
using namespace std;

// Function to perform Bubble Sort on the array
void bubbleSort(vector<int>& arr, int n)
{
    // Run the loop n-1 times
    for (int i = 0; i < n - 1; i++) {
        bool didSwap = false; // Flag to check if any swapping happens

        // Compare adjacent elements and swap if they are in wrong order
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                swap(arr[j], arr[j + 1]);
                didSwap = true;
            }
        }

        // If no swap happened in this pass, array is already sorted
        if (!didSwap) {
            break;
        }
    }
}
