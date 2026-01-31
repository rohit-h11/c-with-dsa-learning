#include <iostream>
#include <string>
using namespace std;
int main()
{
    // char st[]={'a','b','c'};
    // int ar[]={1,2,4};
    // char st[]={'a','b','c','\0'};//makes it a valid string

    // cout<<st<<endl<<ar<<endl;//arr ka nam pointer hota hai pr string ka nahi

    // char str[] = "hello";
    // char str1[50];
    // cin.getline(str1,50);
    // cout<<str1;

    // making a string 
    // string str ="hello"; //dynamic in nature
    // string y = " world";

    // // in strings lexicographically like apple > banana.--
    // // cin se mat use kro
    // string l;
    // getline(cin,l);
    // cout << str + y;

    // palindrome question
    string s= "shit";
    int start =0 , end = s.length() -1;
    string sp;
    bool ispali = true;

    while (end>start)
    {
        /* code */
        if (s[start]==s[end])
        {
            /* code */
            start ++;
            end --;
        }
        else
        {
            cout<<"not a pali";
            ispali=false;
            break;
        }
        
        
        
    }
    if (ispali)
    {
        cout<<"its a pali";
    }
    
    
    return 0;
}