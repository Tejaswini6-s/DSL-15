#include <iostream>
#include <climits>
using namespace std;

int main()
{
    int n, num;
    int largest = INT_MIN;
    int secondLargest = INT_MIN;

    cout << "Enter how many numbers: ";
    cin >> n;

    if (n < 2)
    {
        cout << "Enter at least 2 numbers.";
        return 0;
    }

    for (int i = 1; i <= n; i++)
    {
        cout << "Enter number " << i << ": ";
        cin >> num;

        if (num > largest)
        {
            secondLargest = largest;
            largest = num;
        }
        else if (num > secondLargest && num < largest)
        {
            secondLargest = num;
        }
    }

    if (secondLargest == INT_MIN)
    {
        cout << "Second largest distinct number does not exist.";
    }
    else
    {
        cout << "Largest number = " << largest << endl;
        cout << "Second largest number = " << secondLargest;
    }

    return 0;
}