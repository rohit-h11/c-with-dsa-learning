#include <iostream>
#include <vector>
using namespace std;

bool isValid(vector<int>arr,int m,int n,int Allowed){

    int painter = 1;
    int blocks =0;

    for (int i = 0; i < n  ; i++)
    {
        if (arr[i]>Allowed)
        {
            /* code */
            return false;

        }
        
        if (blocks+arr[i]<=Allowed)
        {
            /* code */
            blocks+= arr[i];
        }
        else{
            blocks = arr[i];
            painter++;
    }

        
    }

    if (painter>m)
    {
        /* code */
        return false;
    }
    else
    {
        return true;
    }
    
    
    

}

int allocate(vector<int> &arr,int m,int n){

    int sum =0;
    for (int i = 0; i < n  ; i++)
    {
      sum +=arr[i];
    }
    int start = 0;//start actually should be min in arr
    int end = sum;
    int ans;

    while (start<=end)
    {
        /* code */
        int mid = (start + end )/2;
        
        if (isValid(arr,m,n,mid))
        {
            /* code */
            // left search
            end = mid - 1;
            ans = mid;
        }
        else{
            // right search
            start= mid + 1;
        }
        

    }
    
    return ans;
}

int main()
{
    vector <int> arr ={10,10,10,10};

    int n= arr.size();
    int m =2;

   

    // allocate ke baad jo max hai vo min hona chahiye
    // exact same as before
    cout<< allocate(arr,m,n);


 return 0;
}