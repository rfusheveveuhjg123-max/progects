#include<iostream>
using namespace std;
int main(){
long long    a;
cin>>a;
long long    k;
cin>>k;
long long    m;
cin>>m;
long long    y;
cin>>y;
long long  p=max(a,m);
long long  p1=min(k,y);
if(p<=p1){
      cout<<p;cout<<" ";cout<<p1;

}




else  {
    cout<<-1;
}






}
