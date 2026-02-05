#include <iostream>
#include <iomanip>
using namespace std;
int main(){
int n;
cin>>n;
int years=n/365;
int y=n-(years*365);
int month=y/30;
int days=y%30;
cout<<years;cout<<" ";cout<<"years"<<endl;
cout<<month;cout<<" ";cout<<"months"<<endl;
cout<<days;cout<<" ";cout<<"days";







}
