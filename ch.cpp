#include <iostream>
using namespace std;

int ternarySearch(int arr[], int n, int item)
{
    int start = 0;
    int end = n - 1;

    while(start <= end)
    {
        int mid1 = start + (end - start) / 3;
        int mid2 = end - (end - start) / 3;

        if(arr[mid1] == item)
        {
            return mid1;
        }

        if(arr[mid2] == item)
        {
            return mid2;
        }

        if(item < arr[mid1])
        {
            end = mid1 - 1;
        }
        else if(item > arr[mid2])
        {
            start = mid2 + 1;
        }
        else
        {
            start = mid1 + 1;
            end = mid2 - 1;
        }
    }

    return -1;
}

int main()
{
    int n, value;

    cout << "Enter array size: ";
    cin >> n;

    int arr[100];

    cout << "Enter sorted elements:\n";

    for(int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    cout << "Enter element to search: ";
    cin >> value;

    int result = ternarySearch(arr, n, value);

    if(result != -1)
    {
        cout << "Element found at position: " << result;
    }
    else
    {
        cout << "Element not present in array";
    }

    return 0;
}