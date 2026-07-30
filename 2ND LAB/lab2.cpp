#include <bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cout<<"Enter Array size: ";
    cin>>n;
    int a[100];
    for(int i=0; i<n; i++){
        cin>>a[i];
    }
    int pos, val;
    cout<<"Enter positioin: "; cin>>pos;
    cout<<"Enter Value: "; cin>>val;
    for(int i=n; i>=pos; i--){
        a[i]=a[i-1]; // Value shifting
    }
    a[pos-1] = val; // Assigning value to the position
    n++; // Increasing size
    cout<<"After inserting in position: ";
    for(int i=0; i<n; i++){
        cout<<a[i]<<" ";
    }
    return 0;
}
