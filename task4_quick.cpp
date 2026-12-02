#include <iostream>
using namespace std;

int comparisons = 0;
int arraySize = 0;

void printArray(int arr[], int n, int marked = -1) {
    cout << "{";
    for (int k = 0; k < n; k++) {
        if (k > 0) cout << ", ";
        if (k == marked) cout << "[";
        cout << arr[k];
        if (k == marked) cout << "]";
    }
    cout << "}";
}

int partition(int arr[], int low, int high) {
    int pivot = arr[high];
    int i = low - 1;
    cout << "Partition low=" << low << ", high=" << high
         << ", pivot=" << pivot << ", initial i=" << i << endl;
    for (int j = low; j < high; j++) {
        comparisons++;
        cout << "  j=" << j << ", arr[j]=" << arr[j];
        if (arr[j] <= pivot) {
            i++;
            int temp = arr[i];
            arr[i] = arr[j];
            arr[j] = temp;
            cout << " <= pivot, i=" << i << " (swap indexes " << i << ", " << j << ")";
        } else {
            cout << " > pivot, i=" << i;
        }
        cout << endl;
    }
    int temp = arr[i + 1];
    arr[i + 1] = arr[high];
    arr[high] = temp;
    return i + 1;
}

void quickSort(int arr[], int low, int high) {
    if (low < high) {
        int p = partition(arr, low, high);
        cout << "  After partition: ";
        printArray(arr, arraySize, p);
        cout << " pivot=" << arr[p] << " at index " << p
             << "; ranges [" << low << "," << p - 1 << "] and ["
             << p + 1 << "," << high << "]\n";
        quickSort(arr, low, p - 1);
        quickSort(arr, p + 1, high);
    }
}

void runCase(const char name[], int original[], int n) {
    int arr[5];
    for (int k = 0; k < n; k++) arr[k] = original[k];
    arraySize = n;
    comparisons = 0;
    cout << "\n" << name << " (n=" << n << ") ";
    printArray(arr, n);
    cout << endl;
    quickSort(arr, 0, n - 1);
    cout << "Comparisons: " << comparisons << ", result: ";
    printArray(arr, n);
    cout << endl;
}

int main() {
    int required[] = {6, 2, 4, 5, 3};
    int mixed[] = {6, 2, 4, 5, 1};
    int sorted[] = {1, 2, 4, 5, 6};
    int ascending[] = {1, 2, 3, 4, 5};
    int descending[] = {5, 4, 3, 2, 1};
    int reverse[] = {6, 5, 4, 2, 1};
    int equal[] = {3, 3, 3, 3, 3};
    int repeated[] = {4, -1, 4, 2, -1};
    int single[] = {7};
    int allocated[] = {0};
    runCase("Required trace", required, 5);
    runCase("Mixed", mixed, 5);
    runCase("Sorted", sorted, 5);
    runCase("Ascending 1..5", ascending, 5);
    runCase("Descending 5..1", descending, 5);
    runCase("Reverse", reverse, 5);
    runCase("Equal", equal, 5);
    runCase("Repeated/negative", repeated, 5);
    runCase("Single", single, 1);
    runCase("Empty", allocated, 0);
}
