
// A program to check a number is perfect number //

#include<iostream>
using namespace std;

int main()
{
    int n, sum = 0;

    cout << "Enter a number: ";
    cin >> n;

    for(int i = 1; i < n; i++)
    {
        if(n % i == 0)
            sum = sum + i;
    }

    if(n > 1 && sum == n)
        cout << "Perfect Number";
    else
        cout << "Not Perfect Number";

    return 0;
}