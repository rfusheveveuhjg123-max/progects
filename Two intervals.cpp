#include<iostream>
using namespace std;
int main(){
int l1;
cin>>l1;
int t1;
cin>>t1;
int l2;
cin>>l2;
int t2;
cin>>t2;
  if (l1<=t1 && l2<=t2 && t1<=l2  && t2>=t1  ){
        cout<<l1;cout<<" ";cout<<t1;
        }
     else  if (l1<=t1 && l2<=t2 && t2<=t1 && l2<=l1  ){
        cout<<l1;cout<<" ";cout<<t1;


  }

 else if (l1<=t1 && l2<=t2 && t1>=l2  && t2>=t1  ){
        cout<<l2;cout<<" ";cout<<t1;
        }


  else if (l1<=t1 && l2<=t1 && t1>=t2 ){
        cout<<l2;cout<<" ";cout<<t2;



  }


else {
    cout<<-1;
}





}
