// JUNAYED HASAN
// 2.1 MATRIX ADDITION (Dynamic Row & Column)
#include<bits/stdc++.h>
using namespace std;
int main(){
    int r,c;
    cout<<"Enter Row and Column: ";
    cin>>r>>c;
    int a[r][c], b[r][c], sum[r][c];

    cout<<"Enter First Matrix Elements: ";
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            cin>>a[i][j];
        } cout<<endl;
    }

    cout<<"Enter Second Matrix Elements: ";
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            cin>>b[i][j];
        } cout<<endl;
    }

    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            sum[i][j]=a[i][j]+b[i][j];
        }
    }

    cout<<"Matrix Addition Result:"<<endl;
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            cout<<sum[i][j]<<" ";
        }
        cout<<endl;
    }

    return 0;
}
