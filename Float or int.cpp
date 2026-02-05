#include <iostream>
#include <iomanip>
using namespace std;
int main(){
float   g;
cin>>g;
int y=g;


if (y-g==0){
        cout<<"int";cout<<" ";cout<<g;

}
else if (y-g<0){
         cout<<fixed<<setprecision(3);
        cout<<"float";cout<<" ";cout<< int (g); cout<<" ";cout<<   g-y;

}
}
