#include <iostream>
#include <cmath>
using namespace std;
int main(){
    double a;
    cin>>a;
    double b;
    cin>>b;
    char z='/';
    char d ='=';
    double s=a/b;
    cout<<"floor ";cout<<a;cout<<" ";cout<<z;cout<<" ";cout<<b;cout<<" ";cout<<d;cout<<" ";cout<<floor(s)<<endl;
    cout<<"ceil ";cout<<a;cout<<" ";cout<<z;cout<<" ";cout<<b;cout<<" ";cout<<d;cout<<" ";cout<<ceil(s)<<endl;
    cout<<"round ";cout<<a;cout<<" ";cout<<z;cout<<" ";cout<<b;cout<<" ";cout<<d;cout<<" ";cout<<round(s);
}

