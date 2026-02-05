#include<iostream>
using namespace std;
int main(){
int a;
cin>>a;
int s=0;
int even =0;
int odd=0;
int postive =0;
int negative =0;
while(a--){
        cin>>s;
        if (s%2==0 && s>0  || s%2==0 && s<=0   ){
                even++;


        }
        else if (s%2==1 && s>=0 ||s%2==-1 && s<0   ){
            odd++;


        }
       if (s%2==1 && s>0 || s%2==0 && s>0 ){
                postive++;

        }
        else if (s%2==-1 && s<0 || s%2==0 && s<0){
               negative++;

        }



}
cout<<"Even: "<<even<<endl;
cout<<"Odd: "<<odd<<endl;
cout<<"Positive: "<<postive<<endl;
cout<<"Negative: "<<negative;


}
