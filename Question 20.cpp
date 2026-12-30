
//Print reverse of a number and check whether it is Palindrome //

#include<iostream>
using namespace std;

int main()
{
    int n, temp, reverse = 0;

    cout << "Enter a number: ";
    cin >> n;

    temp = n;

    while(temp > 0)
    {
        int digit = temp % 10;
        reverse = reverse * 10 + digit;
        temp = temp / 10;
    }

    cout << "Reverse = " << reverse << endl;

    if(n >= 0 && n == reverse)
        cout << "Palindrome Number";
    else
        cout << "Not Palindrome Number";

    return 0;
}