#include <iostream>
using namespace std;

int comparisons = 0;
int shifts = 0;

void printArray(int arr[], int n) {
    cout << "{";
    for (int i = 0; i < n; i++) {
        if (i > 0) cout << ", ";
        cout << arr[i];
    }
    cout << "}";
}

void insertionSort(int arr[], int n) {
    comparisons = 0;
    shifts = 0;
    for (int i = 1; i < n; i++) {
        int key = arr[i];
        int j = i - 1;
        cout << "Key " << key << ", shifted: ";
        bool anyShift = false;
        while (j >= 0) {
            comparisons++;
            if (arr[j] > key) {
                cout << arr[j] << " ";
                arr[j + 1] = arr[j];
                shifts++;
                anyShift = true;
                j--;
            } else {
                break;
            }
        }
        if (!anyShift) cout << "none";
        arr[j + 1] = key;
        cout << " -> ";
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
    insertionSort(arr, n);
    cout << "Comparisons: " << comparisons << ", right shifts: " << shifts << endl;
    cout << "Result: ";
    printArray(arr, n);
    cout << endl;
}

int main() {
    int mixed[] = {6, 2, 4, 5, 1};
    int sorted[] = {1, 2, 4, 5, 6};
    int reverse[] = {6, 5, 4, 2, 1};
    int nearly[] = {1, 2, 4, 3, 5};
    int repeated[] = {4, -1, 4, 2, -1};
    int single[] = {7};
    int allocated[] = {0};
    runCase("Mixed", mixed, 5);
    runCase("Sorted", sorted, 5);
    runCase("Reverse", reverse, 5);
    runCase("Nearly sorted", nearly, 5);
    runCase("Repeated/negative", repeated, 5);
    runCase("Single", single, 1);
    runCase("Empty", allocated, 0);
}
