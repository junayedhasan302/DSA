#include <bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cout<<"Enter Array size: ";
    cin>>n;
    int a[n];
    for(int i=0; i<n; i++){
        cin>>a[i];
    }
    int mx1, mx2;
    mx1 = mx2 = INT_MIN;
    for(int i=0; i<n; i++){
        if(a[i]>mx1){
            mx2=mx1;
            mx1=a[i];
        }
        else if(a[i]>mx2 && a[i]<mx1){
            mx2 = a[i];
        }
    }
    cout<<"FIRST LARGEST: "<<mx1<<endl;
    cout<<"SECOND LARGEST: "<<mx2<<endl;
    return 0;
}
