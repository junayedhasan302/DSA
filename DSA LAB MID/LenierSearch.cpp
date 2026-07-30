// JUNAYED HASAN
// 3.2 LENIAR SEARCH
#include <bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cout<<"ENTER SIZE OF ARRAY: ";
    cin>>n;
    int a[n];
    cout<<"ENTER ARRAY ELEMENTS: "<<endl;
    for(int i=0; i<n; i++){
        cin>>a[i];
    }
    cout<<"Enter Value for find: ";
    int val,pos=-1; cin>>val;
    for(int i=0; i<n; i++){
        if(a[i]==val){
            pos = i;
        }
    }
    if(pos!=-1){
        cout<<"FOUND IN "<<pos+1<<"'th POSITION";
    }else{
        cout<<"SAD! VALUE NOT FOUND :') ";
    }
    return 0;
}
