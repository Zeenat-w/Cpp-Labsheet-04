
/* A program to search for a number in sequence, stop  
    searching if found break*/

    #include<iostream>
using namespace std;

int main()
{
    int arr[5] = {10, 20, 30, 40, 50};
    int num, found = 0;

    cout << "Enter number to search: ";
    cin >> num;

    for(int i = 0; i < 5; i++)
    {
        if(arr[i] == num)
        {
            found = 1;
            break;
        }
    }

    if(found == 1)
        cout << "Number found";
    else
        cout << "Number not found";

    return 0;
}