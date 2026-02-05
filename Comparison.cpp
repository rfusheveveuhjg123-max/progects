#include<iostream>
using namespace std;
int main(){
    int a;
    cin>>a;
    char l;
    cin>>l;
    int b;
    cin>>b;
    if (l=='>'&& a>b){
        cout<<"Right";


    }
    else if (l=='<'&& a<b){
        cout<<"Right";

    }
    else if (l=='='&& a==b){
        cout<<"Right";

    }
    else if( !(l=='>'&& a>b)){
        cout<<"Wrong";

    }
     else if( !(l=='<'&& a<b)){
        cout<<"Wrong";

    } 
     else if (!(l=='>'&& a==b)){
        cout<<"Right";

    }
    


     } 