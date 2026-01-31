#include <iostream>
using namespace std;
// PS 
// // sorted array each ele twice others exactly twice
int main() {
    
    int arr[]={1,1,2,3,3,4,4,8,8};
    int start =0;
    int end = 8;
    int mid=( end + start) /2;
    while (start<end)
    {
        /* code */
        int mid=( end + start) /2;
        if (arr[mid+1]!= arr[mid] && arr[mid-1]!= arr[mid])
        {
            /* code */
            break;
        } 
        if (arr[mid]==arr[mid+1])
        {
            /* code */
            if ((end-mid)%2==0)
            {
                /* right search*/
                start=mid;

            }
            else{
                end=mid-1;
            }
            
        }
        if(arr[mid-1]==arr[mid]){
             if ((end-mid-1)%2==1)
            {
                /* left search*/
                end=mid -2;

            }
            else{
                start=mid+1;
            }

        }
        

        
    }
    cout<<mid;
    
    
    return 0;
}