#include <iostream>
using namespace std;

// Task 1: Find min and max in random array (user enters values instead of rand)
void task1() {
    const int size = 10;
    int arr[size];

    cout << "Enter 10 integers:" << endl;
    for (int i = 0; i < size; ++i) cin >> arr[i];

    int min = arr[0], max = arr[0];
    for (int i = 1; i < size; ++i) {
        if (arr[i] < min) min = arr[i];
        if (arr[i] > max) max = arr[i];
    }

    cout << "Min: " << min << ", Max: " << max << endl;
}

// Task 2: Find min and max profit month in range
void task2() {
    double profit[12];
    cout << "Enter profit for 12 months:" << endl;
    for (int i = 0; i < 12; ++i) cin >> profit[i];

    int start, end;
    cout << "Enter range (start and end month 1-12): ";
    cin >> start >> end;

    if (start < 1 ?????????? start > end) {
        cout << "Invalid range!" << endl;
        return;
    }

    int minMonth = start - 1;
    int maxMonth = start - 1;
    for (int i = start - 1; i < end; ++i) {
        if (profit[i] < profit[minMonth]) minMonth = i;
        if (profit[i] > profit[maxMonth]) maxMonth = i;
    }

    cout << "Max profit month: " << maxMonth + 1 << endl;
    cout << "Min profit month: " << minMonth + 1 << endl;
}

// Task 3: Various calculations with array
void task3() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;
    double arr[100]; // fixed size array for simplicity

    cout << "Enter elements:" << endl;
    for (int i = 0; i < n; ++i) cin >> arr[i];

    double sumNeg = 0, productEven = 1;
    int minIndex = 0, maxIndex = 0;
    for (int i = 0; i < n; ++i) {
        if (arr[i] < 0) sumNeg += arr[i];
        if (arr[i] < arr[minIndex]) minIndex = i;
        if (arr[i] > arr[maxIndex]) maxIndex = i;
        if (i % 2 == 0) productEven *= arr[i];
    }

    double productBetween = 1;
    int start = minIndex < maxIndex ? minIndex + 1 : maxIndex + 1;
    int end = minIndex > maxIndex ? minIndex : maxIndex;
    if (start >= end) productBetween = 0;
    else {
        for (int i = start; i < end; ++i) productBetween *= arr[i];
    }

    int firstNeg = -1, lastNeg = -1;
    for (int i = 0; i < n; ++i) if (arr[i] < 0) {
        firstNeg = i;
        break;
    }
    for (int i = n - 1; i >= 0; --i) if (arr[i] < 0) {
        lastNeg = i;
        break;
    }

    double sumBetweenNeg = 0;
    if (firstNeg != -1 && lastNeg != -1 && lastNeg > firstNeg + 1) {
        for (int i = firstNeg + 1; i < lastNeg; ++i) sumBetweenNeg += arr[i];
    }

    cout << "Sum of negatives: " << sumNeg << endl;
    cout << "Product between min and max: " << productBetween << endl;
    cout << "Product of even index elements: " << productEven << endl;
    cout << "Sum between first and last negative: " << sumBetweenNeg << endl;
}

int main() {
    task1();
    task2();
    task3();
    return 0;
}