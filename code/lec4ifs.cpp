// nested loops and pattern finding


#include <iostream>
using namespace std;
int main()
{

    // pattern 
    // A
    // AB
    // ABC
    // char ch='a';
    // for (int i = 0; i <=4; i++)
    // {
    //     for (char j = 'a'; j <= ch; j++)
    //     {
    //         cout<<j;

    //     }
    //     ch+=1;
    //     cout<<endl;
    // }
    
    // cout<<ch;
    //  pattern
    // 123
    // 456
    // 789
    // int n=1;
    // for (int i = 1;  i <=3; i++)
    // {
    //     /* code */
    //     for (int j = n; j < n+3; j++)
    //     {
    //         /* code */
    //         cout<<j;
    //     }
    //     n+=3;
    //     cout<<endl;
    // }
    

    //pattern
    // 1
    // 21
    // 123
    // 4321
    

    for (int i = 1; i < 5; i++)
    {
        /* code */
        if (i%2==1)
        {
        
            for (int j = 1; j <=i; j++)
             {
            cout<<j;

            }
            cout<<endl;
        }
        else
        {
            for (int k = i; k>=1; k=k-1)
            {
                cout<<k;
            }
            cout<<endl;
        }
        
    }
    
    //

return 0;
}