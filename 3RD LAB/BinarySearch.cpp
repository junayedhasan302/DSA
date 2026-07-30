// JUNAYED HASAN 
#include <bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cout<<"Enter array size: ";
    cin>>n; 
    int a[n];
    cout<<"Enter array Elements: ";
    for(int i=0; i<n; i++){
        cin>>a[i]; // Array Input
    }
    sort(a, a+n);
    int x;
    cout<<"Search the value: "; cin>>x;  //  | 10 | 12 | 25 | 33 | 39 | 66 |77 |98 | 99 | 100 |
                                        //   L 0    1    2    3    M4   2L5  6  2M7  3L8    R 9
    int Low = 0;
    int High = n-1;
    int found = 0;
    while(Low<=High){
        int Mid = (Low+High)/2; // MIDDLE 4
        if(a[Mid]==x){
            found=1;
            break;
        }
        if(x>a[Mid]){
            Low = Mid+1;
        }
        else High = Mid-1;
    }
    if(found == 1) cout<<"FOUND"<<endl;
    else cout<<"NOT FOUND!"<<endl;
    return 0;
}