#include <iostream>
using namespace std;

int comparisons = 0;
int swapsMade = 0;

void printArray(int arr[], int n) {
    cout << "{";
    for (int i = 0; i < n; i++) {
        if (i > 0) cout << ", ";
        cout << arr[i];
    }
    cout << "}";
}

void bubbleSort(int arr[], int n) {
    comparisons = 0;
    swapsMade = 0;
    for (int pass = 0; pass < n - 1; pass++) {
        for (int j = 0; j < n - 1 - pass; j++) {
            comparisons++;
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                swapsMade++;
            }
        }
        cout << "Pass " << pass + 1 << ": ";
        printArray(arr, n);
        cout << endl;
    }
}

void bubbleSortOptimized(int arr[], int n) {
    comparisons = 0;
    swapsMade = 0;
    for (int pass = 0; pass < n - 1; pass++) {
        bool swapped = false;
        for (int j = 0; j < n - 1 - pass; j++) {
            comparisons++;
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                swapsMade++;
                swapped = true;
            }
        }
        cout << "Pass " << pass + 1 << ": ";
        printArray(arr, n);
        cout << endl;
        if (!swapped) {
            cout << "No swaps: stop early.\n";
            break;
        }
    }
}

void runCase(const char name[], int original[], int n) {
    int first[5], second[5];
    for (int i = 0; i < n; i++) {
        first[i] = original[i];
        second[i] = original[i];
    }
    cout << "\n" << name << " (n=" << n << ") ";
    printArray(original, n);
    cout << "\nNormal bubble sort:\n";
    bubbleSort(first, n);
    cout << "Comparisons: " << comparisons << ", swaps: " << swapsMade << endl;
    cout << "Optimized bubble sort:\n";
    bubbleSortOptimized(second, n);
    cout << "Comparisons: " << comparisons << ", swaps: " << swapsMade << endl;
    cout << "Result: ";
    printArray(second, n);
    cout << endl;
}

int main() {
    int mixed[] = {6, 2, 4, 5, 1};
    int sorted[] = {1, 2, 4, 5, 6};
    int reverse[] = {6, 5, 4, 2, 1};
    int repeated[] = {4, -1, 4, 2, -1};
    int single[] = {7};
    int allocated[] = {0};
    runCase("Mixed", mixed, 5);
    runCase("Sorted", sorted, 5);
    runCase("Reverse", reverse, 5);
    runCase("Repeated/negative", repeated, 5);
    runCase("Single", single, 1);
    runCase("Empty", allocated, 0);
}
