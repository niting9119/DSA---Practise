#include<iostream>
using namespace std;
int main(){
char n,i='a';
cout<<"Enter Number:";
cin>>n;
cout<<"alphabates = ASCII NUMBER\n";
for(i=n;i<='z';i++)
cout<<i <<"="<<(int)i<<",\n";

return 0;
}