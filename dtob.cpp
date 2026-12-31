#include <bits/stdc++.h>
using namespace std;

    int n ,ans=0;
cin>>n;
while(n!=0)
{
    int digit = n%10;
    ans=ans*10+digit;
    n=n/10;
}
cout<<"Reversed number is : "<<ans;