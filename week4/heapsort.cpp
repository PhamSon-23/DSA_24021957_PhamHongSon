
#include <iostream>
using namespace std;

// Ham vun dong
void heapify(int a[], int n, int i) {
    int lonNhat = i;
    int trai = 2 * i + 1;
    int phai = 2 * i + 2;

    if (trai < n && a[trai] > a[lonNhat])
        lonNhat = trai;

    if (phai < n && a[phai] > a[lonNhat])
        lonNhat = phai;

    if (lonNhat != i) {
        swap(a[i], a[lonNhat]);
        heapify(a, n, lonNhat);
    }
}

// Ham Heap Sort
void heapSort(int a[], int n) {

    // Xay dung Max Heap
    for (int i = n / 2 - 1; i >= 0; i--)
        heapify(a, n, i);

    // Sap xep
    for (int i = n - 1; i > 0; i--) {
        swap(a[0], a[i]);
        heapify(a, i, 0);
    }
}

int main() {
    int a[] = {12, 11, 13, 5, 6, 7};
    int n = sizeof(a) / sizeof(a[0]);

    heapSort(a, n);

    for (int i = 0; i < n; i++)
        cout << a[i] << " ";

    return 0;
}
