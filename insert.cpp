#include <iostream>
using namespace std;

int main()
{
    int a[10] = {10, 20, 30, 40, 50};
    int n = 5, item;

    cout << "Enter element: ";
    cin >> item;

    a[n] = item;
    n++;

    cout << "Array after insertion: ";
    for(int i = 0; i < n; i++)
        cout << a[i] << " ";

    return 0;
}