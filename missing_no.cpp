#include<iostream>
using namespace std;

void sort(int arr[], int n)
{
    for(int i=0; i<n-1; i++)
    {
        for(int j=0; j<n-i-1; j++)
        {
            if(arr[j] > arr[j+1])
            {
                int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }
    }
}

int main()
{
    int arr[9] = {9,1,5,4,7,3,2,0,6};
    int n = sizeof(arr)/sizeof(arr[0]);
    sort(arr, n);

    for(int i=0; i<n; i++)
    {
        if(arr[i] != i)
        {
            cout << "Missing number is: " << i << endl;
            return 0;
        }
    }

    // if no mismatch, missing number is n
    cout << "Missing number is: " << n << endl;
    return 0;
}
