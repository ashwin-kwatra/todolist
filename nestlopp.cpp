#include <iostream>
using namespace std ;
int main () {
    int a,i,j,n;
    cout <<"enter the number n :";
    cin >> n;
    for (i=1;i<n;i++){
        for (j=0;j<i;j++){
            cout<<"*";
        }
        cout<<endl ;
    }
    for (i=1;i<n;i++){
            for (j=1;j<n-i;j++){
                cout<<"*";
            }
            cout<<endl ;
        }
}