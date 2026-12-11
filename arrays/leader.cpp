#include <iostream>
using namespace std;

void leader(int arr[], int n)
{
    int max_from_right = arr[n - 1];
    
    
    int leaders[n];
    int index = 0;

    leaders[index++] = max_from_right;

    for (int i = n - 2; i >= 0; i--)
    {
        if (arr[i] >= max_from_right)
        {
            max_from_right = arr[i];
            leaders[index++] = arr[i];
        }
    }

    for (int i = index - 1; i >= 0; i--)
    {
        cout << leaders[i] << " ";
    }
}

int main()
{
    int n;
    cin >> n;

    int arr[n];
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    leader(arr, n);

    return 0;
}