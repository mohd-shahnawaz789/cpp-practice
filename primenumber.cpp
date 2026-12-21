#include <iostream>
using namespace std;
// while loop

int main(){

int i=2,n;
bool isPrime = true;
cout<<"enter ime number ";
cin>>n;
while(i<n){
    if(n%i==0){
        isPrime = false;
        break;
} i++;


}
if(isPrime==true){
    cout<<"prime number";
}
else {
    cout<<"not prime number";
} 
return 0;
}



// solve prime number using for loop
int main(){
    int n,i;
    bool isprime=true;
    cout<<"enter the number";
    cin>>n;
    for(i=2;i<n;i++){
        if(n%i==0){
            isprime=false;
            break;
        }
    } 
    if(isprime==true){
        cout<<"prime number";
    }
    else{
        cout<<"not prime number";
    }
    return 0;
}