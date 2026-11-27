/*
    Fibonacci term -> Tree Recursion ->
*/

#include<iostream>
using namespace std;


int fib(int n)
{
    if(n == 1)
    {
        return 1;
    }

    if(n <= 0)
    {

        return 0;
    }

    int term = fib(n-1) + fib(n-2);

    return term;

}
int main()
{
    int n;
    cout<<"Enter the value of n"<<endl;
    cin>>n;

    int term = fib(n);

    cout<<" Fibbocaci "<<n<<" term : "<<term<<endl;
}