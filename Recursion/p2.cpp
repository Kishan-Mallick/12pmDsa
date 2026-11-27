/*
    Recursion -> When a function call itselft.

    -> base case
    -> Logic 
    -> Recursive Call
*/

#include<iostream>
using namespace std;

void show(int n)
{
    if(n <= 0)
    {
        return;
    }
    
    cout<<" Kishan"<<endl;

    show(n-1);

}

int main()
{
    cout<<"Before Function"<<endl;

    show(10);

    cout<<"After Function"<<endl;

    return 0;

}