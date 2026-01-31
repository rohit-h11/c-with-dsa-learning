// compute x^n

// binary exponentiation

// we want digits of binary form at each step
// #include <iostream>
// using namespace std;
// int main()
// {
//     // int n ,x,ans;
//     // cin>>n>>x;
//     // if(n<0){
//     //     x= 1/x;
//     //     n= -n;
//     // }
//     // ans=1;

//     // while (n>0)
//     // {
//     //     /* code */
//     //     if (n%2==1)
//     //     {
//     //         /* code */
//     //         ans=ans*x;
//     //     }
//     //     x=x*x;
//     //     n=n/2;
        
//     // }
//     // cout<<ans;

//     // buy sell stock

//     int price={7,2,5,3,6,4,1,3};

//  return 0;
// }

#include <iostream>
using namespace std;
int main()
{   
    // int arr[]={7,2,9,3,6,4,1,5};
    // did myself
    // int sz = sizeof(arr)/sizeof(arr[0]);
    // int buy=INT16_MAX;
    // int sell = 0;
    // for (int i = 0; i < sz  ; i++)
    // {   if (arr[i]<buy)
    //     {
        
    
        
    //         for (int j = i+1; j < sz  ; j++)
    //         {
                
    //                 /* code */
    //                 if (arr[j]>arr[i])
    //                 {
    //                 /* code */
    //                 buy= arr[i];
    //                 sell = arr[j];
    //                 }
                
                
                
                
    //         }
    //     }
    // }

    // cout<<"buy at"<<buy<<endl;
    // cout<<"sell at"<<sell;

    // every day selling day then find best day should have buyied
    int arr[]={7,2,9,3,6,4,1,5};
    int sz = sizeof(arr)/sizeof(arr[0]);


    int maxprofit=0 ,best_buy=arr[0];
    // selling day loop
    for (int i = 1; i < sz; i++)
    {
        /* code */
        if (arr[i]>best_buy)
        {
            /* code */
            maxprofit=max(maxprofit,arr[i]-best_buy);
        }
        
        best_buy= min(best_buy,arr[i]);
        
    }
    cout<<maxprofit;

 return 0;
}