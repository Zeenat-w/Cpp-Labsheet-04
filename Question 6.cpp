
// Check a number is prime, terminate loop using break //

#include<iostream>
using namespace std;

int main()
{
    int n, count = 0;

    cout << "Enter a number: ";
    cin >> n;

    if(n < 2)
    {
        cout << "Not Prime";
        return 0;
    }

    for(int i = 2; i < n; i++)
    {
        if(n % i == 0)
        {
            count++;
            break;
        }
    }

    if(count == 0)
        cout << "Prime Number";
    else
        cout << "Not Prime";

    return 0;
}