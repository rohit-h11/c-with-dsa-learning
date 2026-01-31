#include <iostream>
#include <vector>
using namespace std;
int main()
{ 
    // vector <int> A={1,2,3,0,0,0}; //3+ 3
    // vector <int> B={2,4,5};
    // int m = 3;
    // int n = 3;
    // vector <int> c(m+n,0);

    // int p1=0,p2=0;
    // int p3=0;

    // while (p1<m || p2<n)
    // {
    //     if (p1>=m)                 // FIX 1
    //     {
    //         c[p3]=B[p2];
    //         p2++;
    //     }
    //     else if (p2>=n)            // FIX 2 (corrected B[p1] bug)
    //     {
    //         c[p3]=A[p1];           // FIXED
    //         p1++;
    //     }
    //     else if (A[p1] < B[p2])
    //     {
    //         c[p3]=A[p1];
    //         p1++;
    //     }
    //     else if (A[p1] > B[p2])
    //     {
    //         c[p3]=B[p2];
    //         p2++;
    //     }
    //     else   // A[p1] == B[p2]
    //     {
    //         c[p3]=A[p1];
    //         p1++;
    //         p2++;
    //     }

    //     p3++;
    // }

    // for (int i = 0; i < c.size(); i++)
    //     cout << c[i] << " ";

    // next perm 
    vector <int> arr={1,2,3,5,4};
    int laste=arr.size()-1;
    while (laste>=0)
    {
        /* code */
        if (arr[laste]<arr[laste -1])
        {
            /* code */
            swap(arr[laste],arr[laste-1]);
            laste--;

        }
        if (arr[laste]>=arr[laste -1])
        {
            /* code */
            swap(arr[laste],arr[laste-1]);
            break;
        }
        

        
    }
    
    for (int i = 0; i < arr.size(); i++)
    {
    cout << arr[i] << " ";
    }

    return 0;
}
