#include <iostream>
using namespace std;
#include <vector>

void bubblesort(vector <int> &arr){

    for (int i = 0; i < arr.size() ; i++)
    {
        bool isswap = false;
      for (int j = 0; j < arr.size() -1-i; j++)
      {
        /* code */
        if (arr[j+1]<arr[j])
        {
            /* code */
            swap(arr[j+1],arr[j]);
            isswap = true;
        }
        
      }
      if (isswap==false)
      {
        /* code */
        // to already sorted tha
        return;
      }
      
      
    }
}

void selectionSort(vector <int> &arr){
  


}

void printArr(vector <int> &arr){
    for (int i = 0; i < arr.size()  ; i++)
    {
    cout << arr[i] << " ";
    }
}


void selectionSort(vector <int> &arr){
    int start=0;
    int a=i;

    for (int i = 0; i < arr.size() ; i++)
    {
        int Min = INT16_MAX;
      for (int j = start; j < arr.size()  ; j++)
      {
        if (arr[j]<Min)
        {
            /* code */
            a=j;
            Min= arr[j];
        }
        
      }
      
      cout<< "min in "<<i<<" is " <<arr[a]<<endl;
      swap(arr[a],arr[start]);
      start++;
    }


}


int main()
{
    vector <int> arr ={3,1,2};
    insertionSort(arr);
    printArr(arr);


    return 0;
}