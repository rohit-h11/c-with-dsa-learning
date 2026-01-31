#include <iostream>
using namespace std;


// break does not stop the entire program, just the innermost loop.

// charector has an ascii

// a= 97 b = 98 and so onn

// A = 65 b= 66
int main() 
{   

    // short cut to remember agar loop i times chalega to j=0 j<i


    // to check lower or upper case
    // char ch;
    // cin>>ch;

    // int b = ch;
    // cout << b;
    // if (ch>='a' && ch<='z')
    // {
    //     /* code */
    //     cout<<"the charector is small";
    // }else
    // {
    //     cout<<"capital";
    // }
    
    // Ternary Statement
    // False
    // condition ? stt1 : strr2 ;

    // True stt 1 false stt2
    // int n = 6;
    // cout << (n >= 0 ? "positive" : "negative") << endl;

    // s= s + i is ame as s+=i
    // while loops 
    // initialisation 
    // while (condition)
    // {
    //     /* code */
    // }
    

    // break then out of loop

    // for odd sum
    // int n;
    // cin>>n;
    // int b;

   


    // int a= 0;
    // for (int i = 1; i <=n; i+= 2)
    // {
    //     /* code */
    //     a+= i;
    // }
    


    // cout <<a;

    // in for loop use if ad dont else it again goes to updation if if is fale



    // do{


    // }while()

    // runs atleast once evn if while is false

    // for prime checking only uptil under root n i.e is i.i<=n

    // nested loops

    // int n=5;
    // for (int i = 1; i <=5; i++)
    // {
    //     for (int j = 1; j<=n; j++)
    //     {
    //         cout<<"*";
    //     }
    //     n=n-1;
    //     cout<<endl;
    // }
    

    // homework sum of all numbers divisible by 3
    // int n;
    // cin>>n;
    // int a= 0;
    // for (int i = 3; i <=n; i+=3)
    // {
    //     a+=i;
    // }
    // cout<<a;
    


    // Pattern 
    // 1111
    //  222
    //   33
    //    4
    // int n;
    // cout<<"enter n";
    // cin>>n;
    // for (int i = 1; i <=n; i++)
    // {

    //     for (int j = 1; j < i; j++)
    //     {
    //         cout<<" ";
    //     }

    //     for (int k = 1; k <= n-i+1; k++)
    //     {
    //         cout<<i;
    //     }
        
    //     cout<<endl;
        
    //     /* code */
    // }

    // pattern
    //  2n-1 -2(n-i)
    // ..1.. 
    // .222.
    // 33333
    int n;
    cout<<"n= number of lines";
    cout<<endl;
    cin>>n;

    // for (int i = 1; i <= n; i++)
    // {
    //     /* code */
    //     for (int j = 0; j < n-i; j++)
    //     {
    //         /* code */
    //         cout<<" ";
    //     }
        

    //     for (int j = 0; j <(2*(i) - (1)) ; j++)
    //     {
    //         /* code */
    //         cout<<i;
    //     }
        

    //     for (int j = 0; j < n-i; j++)
    //     {
    //         /* code */
    //         cout<<" ";
    //     }
    //     cout<<endl;

    // }

   

    // hollow diamond

    //     *     | 
    //   *555*   |i=2 2i+1 stuff 3 spaces  2n+1-(2i+1) spaces 
    //  *55555*  |i=3            1 space
    // *5555555* |                      
    //*555555555*|     2n+1   11



    for (int i = 1; i <=n; i++)
    {
        cout<<"|";
        /* code */
        if (i==1)
        {
            for (int j = 0; j < n; j++)
            {
                /* code */
                cout<<" ";
            }

            cout<<"*";

            for (int j = 0; j < n; j++)
            {
                /* code */
                cout<<" ";
            }
            cout<<endl;
            
        }
        
        else{
            for (int j = 0; j < (n-i) ; j++)
            {
                cout<<" ";
            }

        
            
            cout<<"*";
        
            for (int j = 0; j < (2*i)-1 ; j++)
            {
                cout<<" ";
            }

            cout<<"*";
            for (int j = 0; j < (n-i) ; j++)
            {
                cout<<" ";
            }
            
            cout<<endl;
        }
            
    }

    for (int i = n-1; i >=0; i--)
    {
        cout<<"|";
        /* code */
       
        
        
            for (int j = 0; j < (n-i) ; j++)
            {
                cout<<" ";
            }

        
            
            cout<<"*";
        
            for (int j = 0; j < (2*i)-1 ; j++)
            {
                cout<<" ";
            }

            cout<<"*";
            for (int j = 0; j < (n-i) ; j++)
            {
                cout<<" ";
            }
            
            cout<<endl;
        
            
    }
    



    

   
    

    return 0;
}