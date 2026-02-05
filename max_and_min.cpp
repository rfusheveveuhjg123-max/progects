#include <iostream>
using namespace std;
int main(){
   int    M;cin>>M;  int     N; cin>>N;  int      K;  cin>>K;
    
    
   

    
    
  
    if (K>=N && K>=M && M<=N && M<=K){
         cout<<M; cout<<" "; cout<<K;}

    else if (K<=N&& K<=M && M>=N && M>=K && N<=M)  {
        cout<<K;cout<<" "; cout<<M;
   
} 
else if (N>=K&& N>=M && M<=K&& K<=N ){
    cout<<M; cout<<" "; cout<<N;

}
else if (N<=K && N<=M&& M>=K &&K>=N){
    cout<<N; cout<<" "; cout<<M;

}
else if (M>=N&&M>=K && K<=M && N<=K && N<=M){
    cout<<N; cout<<" "; cout<<M;

}
else if(
    K>=M&& K>=N && M<=K&& N<=K && N<=M 
){
    cout<<N; cout<<" "; cout<<K;
    
}


    else{
        cout<<K; cout<<" "; cout<<N;
    }

}