
/*A program to read numbers until -1, skip negative 
    numbers using continue */

    #include<iostream>
    using namespace std;

int main()
{
    int n;

    while(true)
    {
        cout << "Enter a number: ";
        cin >> n;

        if(n == -1)
            break;

        if(n < 0)
            continue;

        cout << "Number = " << n << endl;
    }

    return 0;
}