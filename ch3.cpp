#include <iostream>
using namespace std;

void printArray(int a[], int n)
{
    for(int i = 0; i < n; i++)
    {
        cout << a[i] << " ";
    }
    cout << endl;
}

void generatePermutation(int a[], int start, int end, int n)
{
    if(start == end)
    {
        printArray(a, n);
    }
    else
    {
        for(int j = start; j <= end; j++)
        {
            int temp = a[start];
            a[start] = a[j];
            a[j] = temp;

            generatePermutation(a, start + 1, end, n);

            temp = a[start];
            a[start] = a[j];
            a[j] = temp;
        }
    }
}

int main()
{
    int size;

    cout << "Enter number of elements: ";
    cin >> size;

    int a[100];

    cout << "Enter elements: ";
    for(int i = 0; i < size; i++)
    {
        cin >> a[i];
    }

    cout << "\nPermutations are:\n";

    generatePermutation(a, 0, size - 1, size);

    return 0;
}