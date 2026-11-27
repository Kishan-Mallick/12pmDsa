/*
    Recursion -> When a function call itselft.
*/

#include<iostream>
using namespace std;

void show()
{
    cout<<" Good Afternoon I am a show function"<<endl;

    cout<<" Good night I am a show function"<<endl;

    show();

}

int main()
{
    cout<<"Before Function"<<endl;

    show();

    cout<<"After Function"<<endl;

    return 0;

}