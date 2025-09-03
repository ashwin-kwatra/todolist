#include <iostream>
using namespace std ;
int f1(string str,int i , int j){
    if (i<=j){
        if (str[i]==str[j]){
            return f1(str,i+1,j-1);
        }
        else{
            cout<<"not a pallindrome"<<endl ;
            return 0 ;
        }
    }
    else {
        cout<<"its palidrome"<<endl ;
        return 1;
    }
}
int main(){
    int i,j,n;
    string str;
    cin >>str;
    n=(str.size());
    cout<<n<<endl;
    cout<< f1(str,0,n-1);
}

