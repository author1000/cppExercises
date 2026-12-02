#include <bits/stdc++.h>

using namespace std;

void linearSearch(int a[], int n)
{
    int temp = -1;

    for(int i=0;i<5;i++)
    {
        if(a[i] == n)
        {
            cout << "Element found at location: " << i << endl;
            temp = 0;
        }
    }

    if(temp == -1)
    {
        cout << "No element found" << endl;        
    }
}

int lSearchMain()
{
    int arr[5] = {1,22,34,5,7};
    
    cout << "Please enter an element to search" << endl;

    int num;
    cin >> num;

    linearSearch(arr, num);

    return 0;
}

void ingangTillLinearSearch()
{
    lSearchMain();
}