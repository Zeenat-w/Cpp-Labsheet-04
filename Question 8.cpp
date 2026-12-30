
// print multiplication table of number, but stop when the product exceeds 50

#include<iostream>
using namespace std;

int main()
{
    int n;

 cout << "Enter a number: ";
 cin >> n;

    for(int i = 1; ; i++)
    {
        if(n * i > 50)
            break;

        cout << n << " x " << i << " = " << n * i << endl;
    }

    return 0;
}