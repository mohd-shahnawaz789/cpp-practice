#include <iostream>
using namespace std;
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