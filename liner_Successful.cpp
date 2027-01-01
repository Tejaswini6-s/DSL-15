#include <iostream>
using namespace std;

int main()
{
    int data[100], n, item;
    int k = 1, loc = 0;

    cout << "Enter number of elements: ";
    cin >> n;

    cout << "Enter array elements: ";
    for (int i = 1; i <= n; i++)
    {
        cin >> data[i];
    }

    cout << "Enter element to search: ";
    cin >> item;

    while (loc == 0 && k <= n)
    {
        if (item == data[k])
        {
            loc = k;
        }

        k = k + 1;
    }

    if (loc != 0)
    {
        cout << "Successful Search!" << endl;
        cout << "Element found at location: " << loc;
    }
    else
    {
        cout << "Unsuccessful Search!";
    }

    return 0;
}

/*Enter number of elements: 5
Enter array elements: 10 20 30 40 50
Enter element to search: 30

Successful Search!
Element found at location: 3*/

