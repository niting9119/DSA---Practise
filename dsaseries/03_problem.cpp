//program to print character type with their ASCII value
#include<iostream>
using namespace std;
int main(){
    char ch;
    cout<<"Enter character:";
    cin>>ch; 
    cout<<ch;
    int value=ch;
    if(ch>='a'&&ch<='z'){
        cout<<"\nLower case character with ASCII number=";
        cout<<value<<endl;
    }else if(ch>='A'&&ch<='Z'){
        cout<<"Upper case character with ASCII number =";
        cout<<value<<endl;
    }else{
        cout<<"I don`t know.\n THANK U";
    }
    return 0;
}