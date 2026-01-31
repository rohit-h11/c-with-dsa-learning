#include <iostream>
using namespace std;
#include <vector>

bool isValid(vector <int> arr ,m,n, mid){
    int students = 1;
    int pages = 0;
    for (int i = 0; i <  ; i++)
    {
      if (arr[i]>mid)
      {
        /* code */
        return false;
      }

      if (pages+arr[i]<=mid)
      {
        /* code */
        pages += arr[i];
      }
      else{
        students++;
        pages = arr[i];
      }
      if (students>m)
      {
        /* code */
        return false;
      }
      else return true;
    }

}

int allocatebooks(vector <int> arr , m , n ){
    
    int sum =0;

    if (m>n)
    {
        /* code */
        return -1;
    }
    
    

    for (int i = 0; i < arr.size() ; i++)

    {
        sum += arr[i];
    }
    int start=0;
    int end = sum;

   
    while (start<=end)
    {
        /* code */
        int mid = (start + end)/2;

        if ((isValid(arr,m,n,mid)))//while calling only values like u dont right int m dont right vecotr <> 
        {
            /* left search */
            int ans = mid; // imp cant reutn mid have to return last valid mid

            end = mid -1;


        }
        else{
            start = mid +1;
        }
        

       
        return mid;

    }
    
}


int main() {
    int n = arr.size();
    int m;
    vector <int> arr={4,10,15};


    allocatebooks(arr,m,n);

   
}