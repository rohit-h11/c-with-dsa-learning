#include <iostream>
#include<vector>
using namespace std;

// vector <int> array_multi_withoutself(vector<int> array){

//     vector<int> ans;
//     int multi=1;


//     for (int i = 0; i < array.size() ; i++)
//     {
//     multi=multi*array[i];
//     }
    

//     }
//     else{
//         for (int i = 0; i < array.size() ; i++)
//         {
//         int element = multi/(array[i]);
//         ans.push_back(element);
//         }
//     }

//     return ans;



int main()
{
// this time i directly thought of optimum



vector<int> arr={1,2,3,4};
// int ans[]={24,12,8,6}
// turns out we were not allowed to use / and normal of what i thought is n^2;
vector<int> ans(arr.size(),1);
int pre=1;
for (int i = 0; i < arr.size()  ; i++)
{
  ans[i]=pre;
  pre= pre*arr[i];
}
for (int i = 0; i < arr.size() ; i++)
{
cout << ans[i] << " ";
}
int suf=1;
for (int i = arr.size()-1; i >=0   ; i--)
{
  ans[i]=arr[i]*suf;
  suf= suf*arr[i];
}
cout<<endl;

for (int i = 0; i < arr.size() ; i++)
{
cout << ans[i] << " ";
}









 return 0;
}