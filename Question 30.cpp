
// The sum of series: 1³ + 2³ + 3³ + ... + N³ //

#include<iostream>
using namespace std;

int main()
{
    int n, sum = 0;

    cout << "Enter N: ";
    cin >> n;

    for(int i = 1; i <= n; i++)
    {
        sum = sum + i * i * i;
    }

    cout << "Sum of cubes = " << sum;

    return 0;
}
