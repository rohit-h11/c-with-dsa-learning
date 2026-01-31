#include <iostream>
#include <vector>
using namespace std;


bool isValid(vector<int>arr,int c,int n,int mid,int Max,int Min){

    // requires sorting i was correct

    int minD = min(Max-mid, mid-Min);

    if (minD > mid)
    {
        /* code */
        return true;
    }
    else{
        return false;
    }

}

int allocate(vector<int> &arr,int m,int n){

    int Min =INT16_MAX;
    int Max=INT16_MIN;

    for (int i = 0; i < n  ; i++)
    {
      Min = min(Min,arr[i]);
    }
     for (int i = 0; i < n  ; i++)
    {
      Max = max(Max,arr[i]);
    }

    // search space 0 to max - min



    int start = 0;//start actually should be min in arr
    int end = Max - Min;
    int ans;

    while (start<=end)
    {
        /* code */
        int mid = (start + end )/2;
        
        if (isValid(arr,m,n,mid,Max,Min))
        {
            /* code */
            // Right search
            start= mid + 1;
            ans = mid;

        }
        else{
            // left search
            

            end = mid - 1;
        }
        

    }
    
    return ans;
}
int main()
{
    vector <int> arr ={1,2,8,4,9};



    int n= arr.size();
    int c=3;

    cout<<allocate(arr,c,n);

    return 0;
}