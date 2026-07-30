//JUNAYED HASAN
// 1.1 ARRAY TRAVERSAL
#include<bits/stdc++.h>
using namespace std;
int main(){
    cout<<"Enter array Size: ";
    int n;
    cin>>n;
    int arr[n];
    cout<<"Enter array Elements: ";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl<<"Traversing Successful!"<<endl;
    return 0;
}
