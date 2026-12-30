
// A given number is Armstrong or not //

#include<iostream>
using namespace std;

int main()
{
    int n, temp, digit, sum = 0, count = 0;

    cout << "Enter a number: ";
    cin >> n;

    if(n < 0)
    {
        cout << "Not Armstrong";
        return 0;
    }

    temp = n;

    int t = n;

    do
    {
        count++;
        t = t / 10;
    } while(t != 0);

    t = n;

    do
    {
        digit = t % 10;

        int power = 1;
        for(int i = 1; i <= count; i++)
            power = power * digit;

        sum = sum + power;
        t = t / 10;

    } while(t != 0);

    if(sum == n)
        cout << "Armstrong Number";
    else
        cout << "Not Armstrong Number";

    return 0;
}