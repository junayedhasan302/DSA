#include<bits/stdc++.h>
using namespace std;
int main(){
int r,c;
cout<<"Enter row and col: ";
cin>>r>>c;
int a[r][c];
cout<<"Enter Array element: ";
for(int i=0; i<r; i++){
    for(int j=0; j<c; j++){
        cin>>a[i][j];
    }
}
cout<<"Given Matrix: \n";
for(int i=0; i<r; i++){
    for(int j=0; j<c; j++){
        cout<<a[i][j]<<" ";
    } cout<<endl;
}
cout<<"Enter a number for multiply the matrix: ";
int num; cin>>num;
cout<<"Multiplied Matrix: \n";
for(int i=0; i<r; i++){
    for(int j=0; j<c; j++){
        a[i][j]*=num;
        cout<<a[i][j]<<" ";
    } cout<<endl;
}
return 0;
}
