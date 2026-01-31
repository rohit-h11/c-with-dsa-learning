#include <iostream>
using namespace std;

// sizeof(arry)  gives its size in bytes and we know size of each element thus dividing by that value gives number of elements

int main()
{

    // finding smallest 

    // int arr[4]={3,7,6,2};

    
    // for all positive

    
        

        
    // +infinty = INT_MAX

    // int small = INT16_MIN;
    // for (int i = 0; i < 4; i++)
    // {
    //     /* code */
    //     // if (arr[i]<small)
    //     // {
    //     //     /* code */
    //     //      small=arr[i];
    //     // }

    //     // existing function min

    //     small = max(arr[i],small);
        
    // }
    
    // cout<<"LArgest is" <<small;

    // for min maxt do from one side of infinty and check and update 
     
    // what i was tryong to do  

    // for (int i = 0; i < 4; i++)
    // {
    //         /* code */
    //         for (int j = 0; j < 4; j++)
    //         {
    //             /* code */
    //             if (i-j>0)
    //             {
    //                 /* code */

    //             }
                
    //         }
            
    // }
    // this wont work instead this will 

    // int Arr[] = {3, 7, 9, 0};
    // int n = sizeof(Arr)/sizeof(Arr[0]);  // number of elements

    // int minVal = Arr[0];  // assume first element is min

    // for (int i = 1; i < n; i++) {
    //     if (Arr[i] < minVal) {
    //         minVal = Arr[i];  // update if smaller found
    //     }
    // }

    // cout << "Minimum value in array = " << minVal << endl;

    // your idea can be done like this  


//     int Arr[] = {3, 7, 9, 0};
//     int n = sizeof(Arr)/sizeof(Arr[0]);

//     // Find minimum
//     int minVal = Arr[0];
//     for (int i = 0; i < n; i++) {
//         bool isMin = true;
//         for (int j = 0; j < n; j++) {
//             if (Arr[i] > Arr[j]) { // if any element is smaller than Arr[i], it can't be min
//                 isMin = false;
//                 break;
//             }
//         }
//         if (isMin) {
//             minVal = Arr[i];
//             break; // found the minimum, no need to check further
//         }
//     }

//     // Find maximum
//     int maxVal = Arr[0];
//     for (int i = 0; i < n; i++) {
//         bool isMax = true;
//         for (int j = 0; j < n; j++) {
//             if (Arr[i] < Arr[j]) { // if any element is bigger than Arr[i], it can't be max
//                 isMax = false;
//                 break;
//             }
//         }
//         if (isMax) {
//             maxVal = Arr[i];
//             break; // found the maximum
//         }
//     }

//     cout << "Minimum = " << minVal << endl;
//     cout << "Maximum = " << maxVal << endl;


// finding index of min stored 

    // int arr[]={0,7,-6,INT16_MIN};

    // int sm= arr[0];
    // int a;
    // int z=0;
    // for (int i = 0; i < 4; i++)
    // {
    //     /* code */
    //     if (arr[i]<sm)
    //     {
    //         /* code */
    //         sm=arr[i];
    //         z=i;
    //     }
        

    // pass by refrence == usi data type pe operation hoga
    // pass by value == uske data type ke copy pe operation hoga
    // array is y refrence by default


    // linear search algorithm time complexity O(n) that is linear


    // int target = 7;



    // for (int i = 0; i < 7; i++)
    // {
    //     /* code */
    //     if (arr[i]==target)
    //     {
    //         /* code */
    //         cout<<i;
    //         break;
    //     }
    //     if (i==6  && arr[i] != target)
    //     {
    //         /* code */
    //         cout<<-1;
    //     }
    //      if (i==6  && arr[i] == target)
    //     {
    //         /* code */
    //         cout<<i;
    //     }


        

    // }
    
    //  in functn return i instead of break

    // reversing array  


    // int newArr[5];

   

    // for (int i = 0; i < 5; i++)
    // {
    //     /* code */
    //     arr[i]=newArr[i];

    // }

    // for (int i = 0; i < 5; i++)
    // {
    //     /* code */
    //     cout<<arr[i]<<" ";
    // }
    
    // without creating dummy known as two pointer approach (yse of swap functn)

//    int sz = sizeof(arr)/sizeof(arr[0]);


//     int start=0, end = sz -1;

//     while (start<end){
//         swap(arr[start],arr[end]);
//         start ++;
//         end --;
//     }


// HW  

// To swap min and max of array


    // int max = arr[0];
    // int min = arr[0];

    // int k=0;
    // int j=0;

    // int sz = sizeof(arr)/sizeof(arr[0]);
    // for (int i = 0; i <sz ; i++)
    // {
    //   if (arr[i]<min)
    //   {
    //     /* code */
    //     min = arr[i];
    //     k=i;
    //     }
      
    // if (arr[i]>max)
    //   {
    //     /* code */
    //     max = arr[i];
    //     j=i;
    //     }
      
    // }

    // swap(arr[j],arr[k]);

    // for (int i = 0; i < sz ; i++)
    // {
    // cout << arr[i] << " ";
    // }

    // printing only unique 
    // int arr[]={1,2,3,2,4,7,3,80,6};

    // int sz = sizeof(arr)/sizeof(arr[0]);
    // cout<<arr[0]<<" ";
    
    // for (int i = 1; i <sz ; i++)
    // {  int  tru=1;
    //   for (int j = 0; j < i  ; j++)
    //   {
    //     if (arr[i]==arr[j])
    //     {
    //         /* code */
    //         tru=0;
    //         break;

    //     }
    // }
    //   if (tru==1)
    //   {
    //     /* code */
    //     cout<<arr[i]<<" ";
    //   }
      
    // }

    // printing intersection of arrays

    // problems in my approach it doesnt account for duplicates

    int arr1[]= {3,6,7,9,0,5};
    int arr2[]={5,7,32,16,0,99,45,88};
    
    int sz1 = sizeof(arr1)/sizeof(arr1[0]);
    int sz2 = sizeof(arr2)/sizeof(arr2[0]);

    int MIN= min(sz1,sz2);
    int MAX= max(sz1,sz2);

    for (int i = 0; i < MIN ; i++)
    { 
        int tru=1;
      for (int j = 0; j < MAX  ; j++)
      {
        if (arr1[i]==arr2[j])
        {
            /* code */
            cout<<arr1[i]<<" ";
        }
        
      }
    }










    


    
    return 0;
} 
