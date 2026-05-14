#include <iostream>
#include <stack>
using namespace std;

int divide(int a[], int low, int high)
{
    int pivot = a[low];
    int left = low + 1;
    int right = high;

    while(left <= right)
    {
        while(left <= high && a[left] <= pivot)
            left++;

        while(a[right] > pivot)
            right--;

        if(left < right)
        {
            int temp = a[left];
            a[left] = a[right];
            a[right] = temp;
        }
    }

    int temp = a[low];
    a[low] = a[right];
    a[right] = temp;

    return right;
}

void iterativeQuickSort(int a[], int n)
{
    stack<int> s;

    s.push(0);
    s.push(n - 1);

    while(!s.empty())
    {
        int high = s.top();
        s.pop();

        int low = s.top();
        s.pop();

        int pos = divide(a, low, high);

        if(low < pos - 1)
        {
            s.push(low);
            s.push(pos - 1);
        }

        if(pos + 1 < high)
        {
            s.push(pos + 1);
            s.push(high);
        }
    }
}

int main()
{
    int n;

    cout << "Enter total elements: ";
    cin >> n;

    int a[100];

    cout << "Enter array elements:\n";

    for(int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    iterativeQuickSort(a, n);

    cout << "\nSorted Array:\n";

    for(int i = 0; i < n; i++)
    {
        cout << a[i] << " ";
    }

    return 0;
}