#include <iostream>
#include<vector>
using namespace std;

// vectors are dynamic in nature that is not having a fixed size
// use can be done by stl directly it has implementation
// vector is pass by valby default
// Vector Syntax
// vector<int> vec;
// vector<int> vec ={1, 2, 3}
// vector<int> vec(3, 0)  of 3 elements every ele initialised to 

// vector <int> array_multi_withoutself(vector<int> array)  returns vector
int main()
{   
    // vector<int> vec = {3,6,7};
    //  proggram runs in two stages 1 is compilation 2 is execution in 1 compiler checks for syntx and head files 
    // cout<<vec[1];
    // vec.push_back(9);adds  element at last happens in runtime i.e dynamically 
    // vec.pop_back(); 
    // // last wla del 

    // vec.front gives first val and vec.back gives last  
    // vec [i] same as vec.at(i);

    // both work 
    // 1) for each 
    // for (int i : vec)
    // {
    //     /* code */
    //     cout<<i<<" ";
    // }

    // for (int i = 0; i < 3 ; i++)
    // {
    // cout << vec[i] << " ";
    // }

    // vec.size();
    // vec.push_back(a); adds a at back 

    // vec.capacity();
    //single number problem
    
    //  every element is twice except1 find that element
    vector<int> vec = {0,0,3,6,7,4,3,7,6};\
    // int tru = 1;

    // for (int i = 0; i < vec.size()  ; i++)
    // {
    //     bool tru = true;
    //   for (int j = 0; j <  vec.size() ; j++)
    //   {
    //    if (vec[i]==vec[j] && i != j)
    //    {
    //     /* code */
    //     tru = false;
    //     break;
    //    }
       
        
    //   }

    //   if (tru)
    //   {
    //     /* code */
    //     cout<<vec[i];
    //   }
      
    // }

    // using only 1 loop (new to learn)

    //  using xor(for revision see img)
    // all bitwise are assosiative 

    // imp learnt 
    // n^n =0; n^0 = n;
    int a=0;
    for (int i = 0; i < vec.size() ; i++)
    {
      a= a^vec[i];
    }

    cout<<a;




 return 0;
}