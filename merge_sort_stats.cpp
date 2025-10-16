 #include <iostream>
#include <vector>
using namespace std;

void printStep(const vector<double>& a) {
    for (double x : a) cout << x << " ";
    cout << endl;
}

void mergeDesc(vector<double>& a, int l, int m, int r) {
    int n1 = m - l + 1, n2 = r - m;
    vector<double> L(n1), R(n2);
    for (int i = 0; i < n1; i++) L[i] = a[l + i];
    for (int j = 0; j < n2; j++) R[j] = a[m + 1 + j];
    int i = 0, j = 0, k = l;
    while (i < n1 && j < n2) a[k++] = (L[i] >= R[j]) ? L[i++] : R[j++];
    while (i < n1) a[k++] = L[i++];
    while (j < n2) a[k++] = R[j++];
    printStep(a);
}

void mergeSortDesc(vector<double>& a, int l, int r) {
    if (l < r) {
        int m = (l + r) / 2;
        mergeSortDesc(a, l, m);
        mergeSortDesc(a, m + 1, r);
        mergeDesc(a, l, m, r);
    }
}

int main() {
    int n;
    cin >> n;
    vector<double> a(n);
    for (int i = 0; i < n; i++) cin >> a[i];
    mergeSortDesc(a, 0, n - 1);
    cout << "Final descending order: ";
    for (double x : a) cout << x << " ";
    cout << endl;
}


// 5
// 7
// 3
// 9
// 1
// 5
// 7 3 9 1 5 
// 9 7 3 1 5 
// 9 7 3 5 1 
// 9 7 5 3 1 
// Final descending order: 9 7 5 3 1