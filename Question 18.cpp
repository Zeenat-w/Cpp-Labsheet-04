
// Check a number is a Strong Number//

#include<iostream>
using namespace std;

int main()
{
    int n, temp, digit, sum = 0;

    cout << "Enter a number: ";
    cin >> n;

    temp = n;

    do
    {
        digit = temp % 10;

        int fact = 1;

        for(int i = 1; i <= digit; i++)
            fact = fact * i;

        sum = sum + fact;
        temp = temp / 10;

    } while(temp > 0);

    if(n >= 0 && sum == n)
        cout << "Strong Number";
    else
        cout << "Not Strong Number";

    return 0;
}