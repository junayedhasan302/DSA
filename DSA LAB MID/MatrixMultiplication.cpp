// JUNAYED HASAN
// MATRIX MULTIPLICATION -- COMBINED INIT & MULTIPLICATION
#include<bits/stdc++.h>
using namespace std;
int main(){
    int ra, ca, rb, cb;
    cout<<"Enter Rows and Columns of First Matrix: ";
    cin>>ra>>ca;

    cout<<"Enter Rows and Columns of Second Matrix: ";
    cin>>rb>>cb;

    if(ca != rb){
        cout<<"Matrix Multiplication Not Possible!"<<endl;
        return 0;
    }

    int a[ra][ca], b[rb][cb], mul[ra][cb];

    cout<<"Enter First Matrix Elements: "<<endl;
    for(int i=0;i<ra;i++){
        for(int j=0;j<ca;j++){
            cin>>a[i][j];
        }
    }

    cout<<"Enter Second Matrix Elements: "<<endl;
    for(int i=0;i<rb;i++){
        for(int j=0;j<cb;j++){
            cin>>b[i][j];
        }
    }

    // Multiplication
    for(int i=0;i<ra;i++){
        for(int j=0;j<cb;j++){
            mul[i][j]=0;
            for(int k=0;k<ca;k++){
                mul[i][j] += a[i][k]*b[k][j];
            }
        }
    }

    cout<<"Matrix Multiplication Result:"<<endl;
    for(int i=0;i<ra;i++){
        for(int j=0;j<cb;j++){
            cout<<mul[i][j]<<" ";
        }
        cout<<endl;
    }

    return 0;
}
