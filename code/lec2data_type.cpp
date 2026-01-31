// data types and typecasting

// bool             1
// char             1
// short            2
// int              2 or 4 (commonly 4 on modern systems)
// long             4 or 8 (commonly 4 on 32-bit, 8 on 64-bit systems)
// long long        8
// float            4
// double           8
// long double      8 or 16 (often 12 or 16)
// wchar_t          2 or 4 (depends on implementation)



// Opperators 
// result bada wala data typee hoga life float*int float hoga 


// relational 

// ==, <= etc answer is true false

// not equal to !=


#include <iostream>
using namespace std;
int main()
{
    float a= 100.6f;
    int b= (int )a;
    cout<<b<<endl; 
    cout<<a<<endl;
    

    // cout<<(5)/((double)2);to get decimal answer normally int/int gives int answer
    // but int a = (5)/((double)2) would still be a integer i.e 2

    // relational
    cout << (3 < 5) << endl; //true -> 1
    cout << (3 > 5) << endl; //false -> 0


    // logical_and

    // OR  ||
    // AND &&
    // NOT  !
return 0;
}