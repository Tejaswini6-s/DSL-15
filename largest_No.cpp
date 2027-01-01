#include <iostream>
using namespace std;

int main()
{
    int n, num, largest;

    cout << "Enter how many numbers: ";
    cin >> n;

    if (n <= 0)
    {
        cout << "Invalid number of elements.";
        return 0;
    }

    cout << "Enter number 1: ";
    cin >> largest;

    for (int i = 2; i <= n; i++)
    {
        cout << "Enter number " << i << ": ";
        cin >> num;

        if (num > largest)
        {
            largest = num;
        }
    }

    cout << "Largest number = " << largest;

    return 0;
}