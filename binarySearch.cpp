#include <bits/stdc++.h>

using namespace std;

int binarySearch(int a[], int left, int right, int n)
{
    while(left <= right)
    {
        int mid = left + (right - left)/2;

        if(a[mid] == n)
        {
            return mid;
        }
        else if(a[mid] < n)
        {
            left = mid + 1;   
        }
        else
        {
            right = mid -1;
        }
    }

    return -1;
}

int bSearchMain()
{
    int arr[10] = {3,6,7,11,20,22,26,27,46,78};
    int num;
    int output;
    int option;

    do
    {
        cout << "\nEnter 1 to use binary search in sorted array. Enter 0 to exit." << endl;

        cin >> option;

        switch (option)
        {            
            case 0:
            {
                break;
            }
            case 1:
            {
                cout << "\nChoose element to search:" << endl;
                cin >> num;
                
                output = binarySearch(arr, 0, 9, num);
                
                if(output == -1)
                {
                    cout << "\nNo element found" << endl;
                }
                else
                {
                    cout << "\nElement " << num << " has been found" << endl; 
                }
                
                break;
            }
            default:
            {
                cout << "\nEnter proper option number, 1 use binary search, 0 to exit." << endl;
            }
        }
    }while(option != 0);

    return 0;
}

void ingangTillBinarySearch()
{
    bSearchMain();
}