
/*
 * Name       : Minahil Khadija Qamar
 * Reg No     : L1S26BSCS0133
 * Assignment : 03 - Pointers
 * Question   : Q3 - Array Toolkit
 */

#include <iostream>
using namespace std;

void readArray(int arr[], int n);
void printArray(const int* arr, int n);
void orderRange(int* low, int* high);
int countInRange(const int* arr, int n, int low, int high);
const int* findLast(const int* arr, int n, int value);
void rotateLeft(int* arr, int n);

int main() {
    int n;

    cout << "Enter size: ";
    cin >> n;

    if (n < 1 || n > 20) {
        cout << "Invalid size!" << endl;
        return 0;
    }

    int arr[20];

    cout << "Enter the numbers: ";
    readArray(arr, n);

    int low, high, value;

    cout << "Enter range: ";
    cin >> low >> high;

    cout << "Enter value to find: ";
    cin >> value;

    cout << "Array: ";
    printArray(arr, n);
    cout << endl;

    orderRange(&low, &high);

    int count = countInRange(arr, n, low, high);

    cout << "In range " << low << " to " << high << ": " << count << endl;

    const int* found = findLast(arr, n, value);

    if (found != nullptr) {
        cout << "Last " << value << " at position " << (found - arr) + 1 << endl;
    }
    else {
        cout << value << " not found" << endl;
    }

    rotateLeft(arr, n);

    cout << "Rotated: ";
    printArray(arr, n);
    cout << endl;

    return 0;
}

// Uses arr[i] as required.
void readArray(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
}

// Uses moving pointer and no square brackets.
void printArray(const int* arr, int n) {
    const int* p = arr;

    for (int i = 0; i < n; i++) {
        cout << *p << " ";
        p++;
    }
}

// Swaps the values if low is greater than high.
void orderRange(int* low, int* high) {
    if (*low > *high) {
        int temp = *low;
        *low = *high;
        *high = temp;
    }
}

// Uses *(arr + i) and no square brackets.
int countInRange(const int* arr, int n, int low, int high) {
    int count = 0;

    for (int i = 0; i < n; i++) {
        if (*(arr + i) >= low && *(arr + i) <= high) {
            count++;
        }
    }

    return count;
}

// Uses *(arr + i) and no square brackets.
const int* findLast(const int* arr, int n, int value) {
    for (int i = n - 1; i >= 0; i--) {
        if (*(arr + i) == value) {
            return arr + i;
        }
    }

    return nullptr;
}

// Uses moving pointer and no square brackets.
void rotateLeft(int* arr, int n) {
    int first = *arr;

    for (int* p = arr; p < arr + n - 1; p++) {
        *p = *(p + 1);
    }

    *(arr + n - 1) = first;
}
