// JUNAYED HASAN
// 4.1 SELECTION SORT
#include <bits/stdc++.h>
using namespace std;
int main(){

    int n;
    cout<<"ENTER SIZE OF ARRAY: ";
    cin>>n;
    int a[n];
    cout<<"ENTER ARRAY ELEMENTS: "<<endl;
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    //SELECTION SORT
    for(int i=0;i<n-1;i++){
        int minIndex = i;
        for(int j=i+1;j<n;j++){
            if(a[j]<a[minIndex]){
                minIndex = j;
            }
        }
        if(minIndex != i){
            int temp = a[i];
            a[i] = a[minIndex];
            a[minIndex] = temp;
        }
    }
    cout<<"ARRAY AFTER SELECTION SORT: "<<endl;
    for(int i=0;i<n;i++){
        cout<<a[i]<<" ";
    }

    return 0;
}
