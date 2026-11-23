#include <iostream>

using namespace std;
int main()
{
    int n,c=0,m,n,r,sum=0;
    cin>>n;
    m=n;
    while(n>0)
    {
        r=n%10;
        c++;
        
}
{
  n=m;
  while(n>0)
  
      r=n%10;
      sum=sum+pow(r,c);
      n=n/10;
  } 
  {
    if(sum==m)
    {
        cout<<"Armstrong number"<<endl;
    }
    else
    {
        cout<<"Not an Armstrong number"<<endl;
    }

  }



}