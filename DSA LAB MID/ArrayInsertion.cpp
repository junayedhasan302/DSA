//JUNAYED HASAN
// 1.2 ELEMENT INSERTION ON ARRAY -- 1 BASED INDEX
#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cout<<"Enter array Size: ";
    cin>>n; // 5
    int arr[100]; //
    cout<<"Enter array Elements: ";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    cout<<"Enter Position: ";
    int pos;
    cin>>pos;
    cout<<"Enter Value to insert "<<pos<<"'th position: ";
    int val;
    cin>>val;
    pos--;
    for(int i=n;i>pos;i--){
        arr[i]=arr[i-1];
    }
    arr[pos]=val;
    n++;
    cout<<"After Inserting value to "<<pos+1<<"'th Position: "<<endl;
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}
