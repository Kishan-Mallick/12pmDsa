
/*
    WAP to calculate the factorial of given number...


    5! = 5 * 4!

    4! = 4 * 3 * 2 * 1
*/

#include<iostream>
using namespace std;

int factorial(int n)
{

    if(n == 1)
    {
        return 1;
    }

    int ans = n * factorial(n-1);

    return ans;

}
int main()
{
    int n;
    cout<<"Enter the number"<<endl;
    cin>>n;

    int ans = factorial(n);

    cout<<"Ans : "<<ans<<endl;
}