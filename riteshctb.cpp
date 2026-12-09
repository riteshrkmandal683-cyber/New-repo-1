#include<iostream>
using namespace std;
int main(){
    int a,b,c;;
    cout<<"Enter the value of a :";
    cin>>a;
    cout<<"Enter the value of b :";
    cin>>b;
    cout<<"Enter the value of c :";
    cin>>c;
    if(a >= b){
         if (a>=c){
         cout<<"a is the largest "<<a;          
    }
    else if(b>=c){
         cout<<"b is the largest "<<a;
    }
    else cout<<"c is the largest "<<c;                    
    }
}
