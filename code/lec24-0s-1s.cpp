#include <iostream>
#include <vector>
using namespace std;

int main()
{
    vector <int> arr={2,0,2,1,1,0,1,2,0,0};
    // int f0=0,f1=0,f2=0;
    // for (int i = 0; i < arr.size() ; i++)
    // {
    //   if (arr[i]==0)
    //   {
    //     /* code */
    //     f0++;
    //   }
    //   if (arr[i]==1)
    //   {
    //     /* code */
    //     f1++;
    //   }
    //   if (arr[i]==2)
    //   {
    //     /* code */
    //     f2++;
    //   }
      
    // }

    // for (int i = 0; i < arr.size() ; i++)
    // {
    //   if (i<=f0-1)
    //   {
    //     /* code */
    //     arr[i]=0;
    //   }
    //   if (i>=f0 && i<= f0 +f1 -1)
    //   {
    //     /* code */
    //     arr[i]=1;
    //   }
    //   if(i>= f0 + f1 )
    //   {
    //     /* code */
    //     arr[i]=2;
    //   }

      
      
    // }

  //  qn requires only one pass we did twice  

    // soln is in dutch algorithm
    int mid=0,low=0;
    int high=arr.size() -1;

    while (mid<=high)
    {
      /* code */
      if (arr[mid]==0)
      {
        /* code */
        swap(arr[mid],arr[low]);
        low++;
        mid++;
      }

      else if (arr[mid]==1)
      {
        /* code */
        mid++;
      }
      if (arr[mid]==2)
      {
        /* code */
        swap(arr[mid],high -1);
        high --;
      }
      
      
    }
    
    

    return 0;
}