#include <iostream>
#include <vector>
using namespace std;

void merge(vector<double>& a, int l, int m, int r) {
    int n1 = m - l + 1, n2 = r - m;
    vector<double> L(n1), R(n2);
    for (int i = 0; i < n1; i++) L[i] = a[l + i];
    for (int j = 0; j < n2; j++) R[j] = a[m + 1 + j];
    int i = 0, j = 0, k = l;
    while (i < n1 && j < n2) a[k++] = (L[i] <= R[j]) ? L[i++] : R[j++];
    while (i < n1) a[k++] = L[i++];
    while (j < n2) a[k++] = R[j++];
}

void mergeSort(vector<double>& a, int l, int r) {
    if (l < r) {
        int m = (l + r) / 2;
        mergeSort(a, l, m);
        mergeSort(a, m + 1, r);
        merge(a, l, m, r);
    }
}

int binarySearch(const vector<double>& a, double key) {
    int l = 0, r = a.size() - 1;
    while (l <= r) {
        int m = (l + r) / 2;
        if (a[m] == key) return m;
        else if (a[m] < key) l = m + 1;
        else r = m - 1;
    }
    return -1;
}

int main() {
    int n;
    cin >> n;
    vector<double> a(n);
    for (int i = 0; i < n; i++) cin >> a[i];
    mergeSort(a, 0, n - 1);
    double key;
    cin >> key;
    int pos = binarySearch(a, key);
    if (pos != -1) cout << "Found at position " << pos + 1 << endl;
    else cout << "Not found" << endl;
}


// 5
// 7
// 3
// 9
// 1
// 5
// 9

// Found at position 5
