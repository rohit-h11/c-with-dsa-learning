// Bitwise operators perform operation on Binary form of data  


// 4&8 
// n&n-1 = 0 for even
// 4 = 0100
// 8 = 1000 and of correspoding digits see 1 & 0 as true and false

// |"|" is or and base 10 digits get added direc tly 



// ^ is XOR that is exclusivly or 
  // imp learnt 
    // n^n =0; n^0 = n;
// a<<b = a* 2^b 

//  a>>b = a/2^b
// int a 
// sizeof(a)  gives its size in bytes 


// unsigned only + ve  

// if use unsigned x = -10   

// then its bonary form stored will be converted to base 10 without 2s complement  
#include <iostream>
using namespace std;
int main()
{

    // cout<<sizeof( long int);

    // hw to find if a number is 2s power 
    // to reverse a number
    // int n;
    // cin>>n;
    
    // while (n>2)
    // {
    //     /* code */
    //     int x= n%2;
    //     n=n/2;
    //     if (x==1)
    //     {
    //         /* code */
    //         cout<<"n is not a power of 2";

    //         break;
    //     }

    //     else if (n==4){
    //         cout<<"number is a power of 2";
    //     }
    //     else
    //     {
    //         continue;
    //     }
        
    // above code works, now using binary

    // binaary are of form 100000  

    // n-1 is flipping all if the n is power of 2 
    // ex 16 is 10000 15 is 01111 so thier & is 0
    

    // if ((n-1)&n == 0 )
    // {
    //     /* code */
    //     cout<<" its even";
    // }
    

    // reversing a number 
    // int n;
    // cin>>n;
    // int a= n;
    // double product= 0.1;
    //  while (n>0)
    //  {
    //     /* code */
        
    //     n= n/10;

    //     product = product*10;

    //  }

    //  cout<<product<<endl;

    // // cout<< "no digi are "<< no_digi<<endl; 
    //  int i=0;
    //  int ReNo= 0;
    //  n= a;
    // while (n>0)
    // {
    //     /* code */
    //     int digi= n%10;
    //     cout<<" a digit is"<< digi<<endl; 
    //     n= n/10;
    //     ReNo= ReNo +(product * digi);
    //     product= product/10; 
        



    // }

    // cout<<ReNo;

    // int ReNo = 0;

    // below is better approach 
    // while (a > 0) {
    // int digi = a % 10;
    // ReNo = ReNo * 10 + digi;
    // a /= 10;
    // }
    
     
    cout<<(3|4);

    
    



        return 0;

    }
    


  
    





