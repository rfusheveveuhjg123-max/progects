#include <iostream>
using namespace std;
int main(){
long long  o;
cin>>o;
long long  u;
cin>>u;
if (o>u){
        long long  p=24-o;
        long long  x=u+p;

  cout<<"THE GAME LASTED";cout<<" ";cout<<x;cout<<" ";cout<<"HOUR(S)";


}
else if (o==u){
    cout<<"THE GAME LASTED";cout<<" ";cout<<o;cout<<" ";cout<<"HOUR(S)";


}
else {
        long long  h=u-o;
    cout<<"THE GAME LASTED";cout<<" ";cout<<h;cout<<" ";cout<<"HOUR(S)";
}


}
