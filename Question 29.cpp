
// The sum of series: 1² + 2² + 3² + ... + N²//

#include<iostream>
using namespace std;

int main()
{
    int n, sum = 0;

    cout << "Enter N: ";
    cin >> n;

    for(int i = 1; i <= n; i++)
    {
        sum = sum + i * i;
    }

    cout << "Sum of squares = " << sum;

    return 0;
}