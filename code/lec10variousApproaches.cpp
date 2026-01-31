#include <iostream>
using namespace std;

int main()
{

    // kadanes algo maximum subarray sum
    // int arr[]={-3,5,-7,3,-9};

    // brute force 

    // int sz = sizeof(arr)/sizeof(arr[0]);

//    printing all subarrays
    // int maxsub = arr[0];
    // for (int i = 0; i < sz; i++){
    // int cursum= 0;
    //     /* code */
    //     for (int j = i; j <= sz  ; j++)
    //     {
    //       cursum += arr[j];
    //       if (cursum>maxsub)
    //     {
    //         /* code */
    //         maxsub = cursum;
    //     }
    //     }
        
        
    // }
    // int maxsum= INT32_MIN;
    // int cursum =0;
    // cout<<maxsub;

    // most optimised is kadanes (agar -ve hua to hata hi do)
    // if badme for sare negetive cases 
    // for (int i = 0; i < sz; i++)
    // {
    //     /* code */
    //     cursum+=arr[i];
    //     maxsum= max(maxsum,cursum);
    //     if (cursum<0)
    //     {
    //         /* code */
    //         cursum=0;
    //     }
        


    // }

    // cout<<maxsum;
//     int arr[] = {2,5,7,8,10};
//     int target = 13;
//     // return pair in sorted array with target sum
//     int sz = sizeof(arr)/sizeof(arr[0]);
//     // two pointer approach is helpfull hera 
//     int start = 0;
//     int end = sz-1;
//    while (arr[start]+arr[end]!= target)
//    {
//     /* code */
//     if (arr[start]+arr[end]<13)
//     {
//         /* code */
//         start ++;
//     }
//     if (arr[start]+arr[end]>13)
//     {
//         /* code */
//         end --;
//     }

//     // if (arr[start]+arr[end]==13)
//     // {
//     //     /* code */

//     //     break;
//     // }


    
//    }

//    cout<<arr[start]<<" "<<arr[end];

//  majority element a element that is present more than half times length of array
// brute force
// int arr[]={2,3,4,5,4,2,2,2};
// int sz = sizeof(arr)/sizeof(arr[0]);
// int k =0;

// for (int i = 0; i < sz; i++)
// { k=0;
//   for (int j = 0; j<sz ;j++)
//   {
//     if (arr[i]==arr[j])
//     {
//         /* code */
//         k++;
//     }
    
//   }
//   if (k>=sz/2)
//   {
//     /* code */
//     cout<<arr[i];
//     break;
//   }
  
// }
// slightly optimised based on sorting

// most optimised
int arr[]={2,3,4,5,4,2,2,2};
int sz = sizeof(arr)/sizeof(arr[0]);
int freq=0;
int k=0;
for (int i = 0; i < sz ; i++)
{
  if (freq==0)
  {
    /* code */
    k=i;
  }
  if (arr[k]==arr[i])
  {
    /* code */
    freq++;
  }
  else{
    freq--;
  }
  
  
}

cout<<arr[k];




    
    
    return 0;
}