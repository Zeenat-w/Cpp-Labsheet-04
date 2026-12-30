
// The sum of all even and odd digits in a given number //

#include<iostream>
using namespace std;

int main()
{
    int n, digit;
    int evenSum = 0, oddSum = 0;

    cout << "Enter a number: ";
    cin >> n;

    if(n < 0)
        n = -n;

    while(n > 0)
    {
        digit = n % 10;

        if(digit % 2 == 0)
            evenSum = evenSum + digit;
        else
            oddSum = oddSum + digit;

        n = n / 10;
    }

    cout << "Sum of even digits = " << evenSum << endl;
    cout << "Sum of odd digits = " << oddSum;

    return 0;
}