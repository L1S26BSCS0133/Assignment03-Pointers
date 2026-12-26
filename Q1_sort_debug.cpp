
 /*
  * Name       : Minahil Khadija Qamar
  * Reg No     : L1S26BSCS0133
  * Assignment : 03 - Pointers
  * Question   : Q1 - Score Sorter (Debugging)
  */

#include <iostream>
using namespace std;

void swapPtr(int* a, int* b);
void sortThree(int* a, int* b, int* c);
int sumThree(const int* a, const int* b, const int* c);

int main() {
    int x, y, z;

    cout << "Enter three scores: ";
    cin >> x >> y >> z;

    // FIX 1: pass the address because sortThree expects pointers.
    sortThree(&x, &y, &z);

    cout << "Sorted: " << x << " " << y << " " << z << endl;

    // FIX 2: initialize the pointer with the addess of z.
    int* top = &z;

    cout << "Highest: " << *top << endl;

    cout << "Total: " << sumThree(&x, &y, &z) << endl;

    return 0;
}

// FIX 3: Dereference pointers to swap the actual values, not the addresses.
void swapPtr(int* a, int* b) {
    int t = *a;
    *a = *b;
    *b = t;
}

void sortThree(int* a, int* b, int* c) {

    // FIX 4:Compare the values instead of comparing the addresses.
    if (*a > *b) swapPtr(a, b);

    if (*b > *c) swapPtr(b, c);

    // FIX 5:pass the original pointers .
    if (*a > *b) swapPtr(a, b);
}

// FIX 6: simply return the sum.
int sumThree(const int* a, const int* b, const int* c) {
    return *a + *b + *c;
}
