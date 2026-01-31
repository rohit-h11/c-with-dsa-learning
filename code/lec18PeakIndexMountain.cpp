#include <iostream>
using namespace std;

int arr[]={0,3,8,9,5,2};


int main() {
    int start=0;
    int end = 5;
    int mid= start +(end-start)/2;

    int currmax= INT16_MIN;


    while (end>=start)
    {
        /* code */
        mid= start +(end-start)/2;
        if (arr[mid]>arr[mid+1] && arr[mid]>arr[mid-1])
        {
            /* code */
            break;
        }
        
        
        if (arr[mid+1]>arr[mid])
        {
            /* code */
            start=mid+1;
        }
        else{
            end=mid-1;
        }
        
        // mid can be both start and end to solve that start with 1 end with n-1
        // new learnt make sure things u are comparing will exist no matter variable
        

    }
    
    cout<<mid;
    
    return 0;
}