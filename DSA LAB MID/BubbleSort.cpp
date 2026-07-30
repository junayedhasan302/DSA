// JUNAYED HASAN
// BUBBLE SORT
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

    //BUBBLE SORT
    for(int i=0;i<n-1;i++){
        for(int j=0;j<n-1-i;j++){
            if(a[j]>a[j+1]){
                int temp = a[j];
                a[j] = a[j+1];
                a[j+1] = temp;
                //swap(a[j],a[j+1])
            }
        }
    }
    cout<<"ARRAY AFTER BUBBLE SORT: "<<endl;
    for(int i=0;i<n;i++){
        cout<<a[i]<<" ";
    }

    return 0;
}
