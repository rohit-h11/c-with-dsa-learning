#include <iostream>
using namespace std;
int main()
{
    // brute force approach har do ke bich me check kro 
    // int max_water=0;
    // int width=0;
    // int arr []= {1,8,6,2,5,4,8,3,7};
    // int sz = sizeof(arr)/sizeof(arr[0]);
    // for (int i = 0; i < sz  ; i++)
    // {
    //   for (int j = 0; j < sz  ; j++)
    //   {
    //     if (j>i)
    //     {
    //         /* code */
    //         width=j-i;
    //     }
    //     if (i>j)
    //     {
    //         /* code */
    //         width = i-j;
    //     }

    //     max_water = max(max_water,width*min(arr[i],arr[j]));
        
        
    //   }
    // }

    // cout<<max_water;
    // worked perfectly now i think two pointer will work 
    // two pointer sahi socha tha bas kr nahi paya 
    // jo boundry controll kr rahi haui use change karo
    int max_water=0;
    int width=0;
    int arr []= {1,8,6,2,5,4,8,3,7};
    int sz = sizeof(arr)/sizeof(arr[0]);
    int start=0;
    int end=sz-1;
    int p1;
    int p2;

    while (end>start)
    {
        /* code */
        width=end-start;
        max_water=max(max_water,width*min(arr[start],arr[end]));
        cout<<max_water<<"at "<<arr[end]<<" "<<arr[start]<<endl;
        if (arr[end]>arr[start])
        {
            /* code */
            start++;

        }
        else if ((arr[end]<arr[start]))
        {
            /* code */

             end--;

        }
    
         
        else{
            end--;
            start++;
        }
        
    }
    
// if i use two if start increases and 2nd if also hits true 
cout<<max_water;

 return 0;
}