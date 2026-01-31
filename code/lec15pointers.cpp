#include <iostream>
using namespace std;

// void change(int b){
//     b=10;
// }
// void change(int* b){//pass by pointers
//     *b=10;
// }
void change(int &b){//pass by refrences alias (not adress symbol it means make a same as b)
    b=10;
}

// for vectors 
// vector<int> funcname(vector<int> &paramtre)


// both are diff function
int main()
{
    // int a = 10;
    // int* p = &a; //* matlab pointer banaya hai
    // cout<<a<<&a<<endl<<*p<<endl<<&p<<endl;
    // // * derefrencing operator 
    // // So *p = value at address which is stored in p = value of a
    // // see img for explaination 
    // ek defrence se side wle container pe jaega 
    // // &a a ka adress p is adress of a and &p is p ka adress 
    // // pointer to pointer 
    // // banana sikho poionter start with jispe point kar raha uska type ab agar p pe point karega to pa ka type int* and p2 ko pointer bana ne keliye int **

    // int** p2= &p; 
    // cout<<p2<<endl<<&p2<<endl<<*p2<<endl;
    // p2 matlab p ka adress matlab &p aur &[2 uska khudka adress

    // int *ptr = NULL; 
    // doesnt point to any location print karne pe 0x0

    //  pass by value 

    int a = 13;
    // change(a);
    // cout<<a<<endl; //this wont be changed
    // change(&a);
    // cout<<a<<endl;//this is changes  but changed (int* )
    change(a);
    cout<<a;
    
    return 0;
}