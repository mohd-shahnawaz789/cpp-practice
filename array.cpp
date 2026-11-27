#include <iostream>
using namespace std;

int main()
{
    // int x, y;
    // for (x = 1; x <= 5; x++)
    // {
    //     for (y = 1; y <= 5-x; y++)
    //     {
    //         cout << " ";
    //     }
    //     for (y = 1; y <= x; y++)
    //     {
    //         cout << y;
    //     }
    //     for (y = x - 1; y >= 1; y--)
    //     {
    //         cout << y;
    //     }
    //     cout << endl;
    // }

    // int x, y;
    // for (x = 1; x <= 5; x++)
    // {
    //     for (y = 1; y <= 5-x; y++)
    //     {
    //         cout << " ";
    //     }
    //     for (y = x; y >= 1; y--)
    //     {
    //         cout << y;
    //     }
    //     for (y = 2; y <= x; y++)
    //     {
    //         cout << y;
    //     }
    //     cout << endl;
    // }

    // char z='A';
    // int x, j;
    // for (x = 1; x <= 5; x++)
    // {
    //     for (j = 1; j <= 5-x; j++)
    //     {
    //         cout << " ";
    //     }
    //     for (j = 1; j <= 2*x-1; j++)
    //     {
    //         if(z=='A')
    //         {
    //             cout<<z;
    //             z='B';
    //         }
    //         else if(z=='B')
    //         {
    //             cout<<z;
    //             z='C';
    //         }
    //         else{
    //             cout<<z;
    //             z='A';
    //         }
    //     }   
    //     cout << endl;
    // }

    // int x,y;
    // for(x=1;x<=5;x++)
    // {
    //     for(y=1;y<=5-x;y++)
    //     {
    //         cout<<" ";

    //     }
    //     for(y=1;y<=x;y++)
    //     {
    //         cout<<" *";
    //     }
    //     cout<<endl;
    // }

    // int x,y;
    // for(x=1;x<=5;x++)
    // {
    //     for(y=1;y<=5-x;y++)
    //     {
    //         cout<<" ";

    //     }
    //     for(y=1;y<=x;y++)
    //     {
    //        if(y==1)
    //        cout<<"*";
    //        else
    //        cout<<" *";
    //     }
    //     cout<<endl;
    // }

    int A[5]={10,3,5,2,5};
    int x;
    for (x=0;x<5;x++)
    {
        cin>>A[x];

    }
    for(x=0;x<5;x++)
    {
        cout<<A[x];
    }




}