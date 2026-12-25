#include <iostream>
using namespace std;

int main()
{
    int a[5], i;
    int largest, smallest;

    cout << "Enter 5 elements: ";

    for(i = 0; i < 5; i++)
    {
        cin >> a[i];
    }

    largest = smallest = a[0];

    for(i = 1; i < 5; i++)
    {
        if(a[i] > largest)
            largest = a[i];

        if(a[i] < smallest)
            smallest = a[i];
    }

    cout << "Largest element = " << largest << endl;
    cout << "Smallest element = " << smallest;

    return 0;
}