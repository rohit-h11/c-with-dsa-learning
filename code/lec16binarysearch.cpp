#include <iostream>
using namespace std;
int main()
{
    int arr[]={1,3,5,8,10,13,26,18};
    int arr1[]={3,1,7,8,2,10};  
    int start = 0;
    int end = 7;
    int middle = 0;
    int target=10;

    while (start<=end)
    {
        /* code */
        middle=(start)+ (end-start)/2;
    if (arr[middle]>target)
    {
        /* code */
        end = middle-1;
    }
    if (arr[middle]<target)
    {
        /* code */
        start=middle+1;

    }
    
    
    }

    // sorting the array
    
    cout<<middle<<" "<<arr[middle];
 return 0;
}