
/*
 * Name       : Minahil Khadija Qamar
 * Reg No     : L1S26BSCS0133
 * Assignment : 03 - Pointers
 * Question   : Q4 - Price Window
 */

#include <iostream>
#include <fstream>
using namespace std;

int windowSum(const int* start, int len);
const int* highest(const int* first, const int* last);

int main() {
    ifstream inFile("prices.txt");

    if (!inFile) {
        cout << "prices.txt not found!" << endl;
        return 0;
    }

    int w;

    if (!(inFile >> w) || w <= 0) {
        cout << "Invalid window size!" << endl;
        return 0;
    }

    int prices[60];
    int n = 0;

    while (n < 60 && inFile >> prices[n]) {
        n++;
    }

    inFile.close();

    if (n < w) {
        cout << "Not enough prices!" << endl;
        return 0;
    }

    ofstream outFile("windows.txt");

    if (!outFile) {
        return 0;
    }

    int bestTotal = -1;
    int bestStart = 0;

    for (int k = 0; k <= n - w; k++) {

        int total = windowSum(prices + k, w);

        int firstDay = k + 1;
        int lastDay = k + w;

        outFile << "Days " << firstDay << "-" << lastDay
            << ": " << total << endl;

        if (total > bestTotal) {
            bestTotal = total;
            bestStart = k;
        }
    }

    outFile.close();

    const int* maxPrice = highest(prices, prices + n - 1);

    int highestDay = (maxPrice - prices) + 1;

    cout << "Days read: " << n << endl;
    cout << "Window size: " << w << endl;

    cout << "Best window: days "
        << bestStart + 1 << "-" << bestStart + w
        << ", total " << bestTotal << endl;

    cout << "Average in best window: "
        << static_cast<double>(bestTotal) / w << endl;

    cout << "Highest price: " << *maxPrice
        << " on day " << highestDay << endl;

    return 0;
}

// Uses a moving pointer. No square brackets.
int windowSum(const int* start, int len) {
    int sum = 0;

    for (const int* p = start; p < start + len; p++) {
        sum += *p;
    }

    return sum;
}

// Searches from first to last inclusive. No square brackets.
const int* highest(const int* first, const int* last) {
    const int* maxPtr = first;

    for (const int* p = first + 1; p <= last; p++) {
        if (*p > *maxPtr) {
            maxPtr = p;
        }
    }

    return maxPtr;
}
