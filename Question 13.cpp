
// A program to find and print all prime numbers 1-N //

#include<iostream>
using namespace std;

int main()
{
    int n;

    cout << "Enter N: ";
    cin >> n;

    for(int i = 2; i <= n; i++)
    {
        int count = 0;

        for(int j = 2; j < i; j++)
        {
            if(i % j == 0)
            {
                count++;
                break;
            }
        }

        if(count == 0)
            cout << i << " ";
    }

    return 0;
}