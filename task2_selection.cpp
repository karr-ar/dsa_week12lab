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

void selectionSort(int arr[], int n) {
    comparisons = 0;
    swapsMade = 0;
    for (int i = 0; i < n - 1; i++) {
        int minIndex = i;
        for (int j = i + 1; j < n; j++) {
            comparisons++;
            if (arr[j] < arr[minIndex]) minIndex = j;
        }
        if (minIndex != i) {
            int temp = arr[i];
            arr[i] = arr[minIndex];
            arr[minIndex] = temp;
            swapsMade++;
        }
        cout << "Pass " << i + 1 << ": ";
        printArray(arr, n);
        cout << endl;
    }
}

void runCase(const char name[], int original[], int n) {
    int arr[5];
    for (int i = 0; i < n; i++) arr[i] = original[i];
    cout << "\n" << name << " (n=" << n << ") ";
    printArray(arr, n);
    cout << endl;
    selectionSort(arr, n);
    cout << "Comparisons: " << comparisons << ", swaps: " << swapsMade << endl;
    cout << "Result: ";
    printArray(arr, n);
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
