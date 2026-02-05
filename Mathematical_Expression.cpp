#include <iostream>
using namespace std;
int main(){
    int A; cin>> A; char x; cin>>x;    int B;    cin>>B;     char f; cin>>f;   int C ; cin>>C;    
    
   




   

    if (x=='+' && f=='=' && C==A+B ){
        cout<<"Yes";

       

    }
    else if (x=='-'&& f=='='&& C==A-B){
        cout<<"Yes";


    }
    else if (x=='*'&& f=='='&& C==A*B){
        cout<<"Yes";


    }
    else if (x=='+' && f=='=' && C!=A+B ){
        cout<<A+B;
    }
      else if (x=='-' && f=='=' && C!=A-B ){
        cout<<A-B;
    }
      else if (x=='*' && f=='=' && C!=A*B ){
        cout<<A*B;
    }




}