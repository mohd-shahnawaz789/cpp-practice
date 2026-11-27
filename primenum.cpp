#include <iostream>
using namespace std;
int main()
{ 
 int n,x;
 cin>>n;
 for(x=2;x<=n;x++)
 {
    if(n%x==0)
    {
        cout<<"Not Prime";
        break;
    }
 }
 if(x>n)
 {
    cout<<"Prime";
 }









}