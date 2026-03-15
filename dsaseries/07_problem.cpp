#include<iostream>
using namespace std;
int main(){
    int n,i,sum=0;
    cout<<"Enter a Number:";
    cin>>n;
    
    for(i=n;i>=-n;i--){
        cout<<i<<" "<<"\n";
        
       
    }sum=sum-i;
    cout<<"sum"<<"  "<<sum;
    
    return 0;
}