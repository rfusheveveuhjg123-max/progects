#include <iostream>
#include <math.h>
using namespace std;
int main(){
    int a;
    cin>>a;
    long long  b;
    cin>>b;
    int c;
    cin >>c;
   long long  d;
    cin>>d;
    double  z=b*log(a);
    double x=d*log(c);
    if ( z>x){
        cout<<"YES";


    }
    else if (z<x ){
        cout<<"NO";
    }
    else{
        cout<<"NO";
    }
    
}
