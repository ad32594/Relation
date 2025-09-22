/*
Filename: Relate.cpp
Programmer: Anthony Dietz
Requirements: 
*/

#include <iostream>
using namespace std;

int main()
{
    int a = 1, b = 2, c = 3, d = 4, e = 5, f = 6;
    //  == means that the two variables are Equal.
    //  || means that only one of the two variables must be true.
    // && means that the two variables MUST be true.
    // 

    cout << (a == b) << endl;
    cout << ((a == b) || (a == a)) << endl;
    cout << ((a == b) && (a == a)) << endl;
    cout << ((a + f) == (c + d)) << endl;


}