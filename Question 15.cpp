
// To display Armstrong numbers 1-500

#include<iostream>
using namespace std;

int main()
{
    for(int n = 1; n <= 500; n++)
    {
        int temp = n, sum = 0;

        while(temp > 0)
        {
            int digit = temp % 10;
            sum = sum + digit * digit * digit;
            temp = temp / 10;
        }

        if(sum == n)
            cout << n << " ";
    }

    return 0;
}
