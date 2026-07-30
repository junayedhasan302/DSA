// JUNAYED HASAN
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cout << "ENTER SIZE OF ARRAY: ";
    cin >> n;
    int a[n];
    cout << "ENTER ARRAY ELEMENTS:\n";
    for(int i = 0; i < n; i++) {
        cin >> a[i];
    }
    // --------- Bubble Sort ---------
    for(int i = 0; i < n - 1; i++) {
        for(int j = 0; j < n - 1 - i; j++) {
            if(a[j] > a[j + 1]) {
                int temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }
    // sort(a, a + n);
    int val;
    cout << "Enter value to search: ";
    cin >> val;

    // --------- Binary Search ---------
    int low = 0, high = n - 1;
    int pos = -1;

    while(low <= high) {
        int mid = (low + high) / 2;

        if(a[mid] == val) {
            pos = mid;
            break;
        }
        else if(a[mid] < val) {
            low = mid + 1;
        }
        else {
            high = mid - 1;
        }
    }

    if(pos != -1) {
        cout << "FOUND IN " << pos  << "th POSITION";
    } else {
        cout << "VALUE NOT FOUND";
    }

    return 0;
}
