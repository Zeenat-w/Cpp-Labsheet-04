
// To display even number 1-20 skipping multiples of 4 (continue) //

#include<iostream>
using namespace std;

int main()
{
    for(int i = 1; i <= 20; i++)
    {
        if(i % 2 != 0)
            continue;

        if(i % 4 == 0)
            continue;

        cout << i << " ";
    }

    return 0;
}