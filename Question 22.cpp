
// A program to check a given number is a Harshad Number //

#include<iostream>
using namespace std;

int main()
{
    int n, temp, digit, sum = 0;

    cout << "Enter a number: ";
    cin >> n;

    if(n <= 0)
    {
        cout << "Not Harshad Number";
        return 0;
    }

    temp = n;

    while(temp > 0)
    {
        digit = temp % 10;
        sum = sum + digit;
        temp = temp / 10;
    }

    if(n % sum == 0)
        cout << "Harshad Number";
    else
        cout << "Not Harshad Number";

    return 0;
}