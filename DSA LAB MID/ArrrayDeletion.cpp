//JUNAYED HASAN
// 1.3 ELEMENT DELETION FROM ARRAY -- 1 BASED INDEX
#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cout<<"Enter array Size: ";
    cin>>n;
    int arr[100];
    cout<<"Enter array Elements: ";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    cout<<"Enter Position to delete: ";
    int pos;
    cin>>pos;
    pos--;
    for(int i=pos;i<n-1;i++){
        arr[i]=arr[i+1];
    }
    n--;
    cout<<"After Deleting value from "<<pos+1<<"'th Position: "<<endl;
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}
