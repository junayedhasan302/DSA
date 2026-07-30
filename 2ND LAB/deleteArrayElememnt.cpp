#include <bits/stdc++.h>
using namespace std;
int main(){
    int n;
    int a[100];
    cout<<"Enter array size: ";
    cin>>n;
    cout<<"Enter array Element:\n";
    for(int i=0; i<n; i++){
        cin>>a[i];
    }
    int pos;
    cout<<"Enter Position: ";
    cin>>pos;
    for(int i=pos-1; i<n-1; i++){
        a[i]=a[i+1];
    }
    n--;
    cout<<"Array After Elememnt Deletion: ";
    for(int i=0; i<n; i++){
        cout<<a[i]<<" ";
    }

return 0;
}
