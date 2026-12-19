#include <iostream>
using namespace std;
int main()
{
   int i=2;
   switch(i)
   {
       case 1:
           cout<<"One";
           break;
       case 2:
           cout<<"Two";
           break;
       case 3:
           cout<<"Three";
           break;
       default:
           cout<<"Number not in range";
   }
   return 0;
}