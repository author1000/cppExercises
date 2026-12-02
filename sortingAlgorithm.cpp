#include <bits/stdc++.h>

using namespace std;

// Bubble Sort Algorithm
void bubbleSort(int arr[], int size)
{
    for(int i=0; i<size-1; i++)
    {
        bool swapped = false;

        for(int j=0; j<size-i-1; j++)
        {
            if(arr[j] > arr[j+1])
            {
                int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;

                swapped = true;
            }
        }

        if(swapped == false)
        {
            break;
        }
    }
}

// Insertion Sort Algorithm
void insertionSort(int arr[], int size)
{
    for(int i=1; i<size; i++)
    {
        int key = arr[i];
        int j = i-1;

        while(j >= 0 && arr[j] > key)
        {
            arr[j+1] = arr[j];
            j--;
        }

        arr[j+1] = key;
    }
}

// Selection Sort Algorithm
void selectionSort(int arr[], int size)
{
    for(int i=0; i<size-1; i++)
    {
        int min = i;
        
        for(int j=i+1; j<size; j++)
        {
            if(arr[j] < arr[min])
            {
                min = j;
            }
        }

        if(min != i)
        {
            int temp = arr[min];
            arr[min] = arr[i];
            arr[i] = temp;
        }
    }
}

int* generateRandomArray(int size)
{
    int* arr = new int[size];

    for(int i = 0; i < size; i++)
    {
        arr[i] = rand() % 100;
    }

    return arr;
}

int sortAlgMain()
{
    int option;
    int size = 0;
    int* arr = nullptr;
    bool sorted;

    do {
    {
        cout << "\nWhat operation do you want to perform? Select Option number. Enter 0 to exit." << endl;
        cout << "1. Generate new random array" << endl;
        cout << "2. Print array" << endl;
        cout << "3. Selection Sort Algorithm" << endl;
        cout << "4. Insertion Sort Algorithm" << endl;
        cout << "5. Bubble Sort Algorithm" << endl;
        cout << "6. Clear screen" << endl;

        cin >> option;

        switch(option)
        {
            case 0:
            {
                break;
            }            
            case 1:
            {
                delete[] arr;
                sorted = false;

                cout << "\nEnter array size: ";
                cin >> size;

                arr = generateRandomArray(size);

                cout << "\nNew random array generated" << endl;

                for(int i = 0; i<size; i++)
                {
                    cout << arr[i] << " ";
                }

                cout << endl;

                break;
            }
            case 2:
            {
                cout << "\narr[" << size << "] = {";

                for(int i = 0; i<size; i++)
                {
                    cout << arr[i];
                    if(i < size - 1)
                    {
                        cout << ", ";
                    }
                }

                cout << "}" << endl;

                break;
            }
            case 3:
            {
                cout << "\nSorting array with Selection Sort Algorithm" << endl;
                
                if(size <= 0)
                {
                    cout << "\nArray is empty. Generate new array first." << endl;
                    break;
                }
                if(sorted == true)
                {
                    cout << "\nArray already sorted. Generate new array first." << endl;
                    break;
                }

                selectionSort(arr, size);
                
                sorted = true;

                cout << "Array has been sorted" << endl;

                break;
            }
            case 4:
            {
                cout << "\nSorting array with Insertion Sort Algorithm" << endl;
                
                if(size <= 0)
                {
                    cout << "\nArray is empty. Generate new array first." << endl;
                    break;
                }
                if(sorted == true)
                {
                    cout << "\nArray already sorted. Generate new array first." << endl;
                    break;
                }

                insertionSort(arr, size);
                
                sorted = true;

                cout << "Array has been sorted" << endl;

                break;

            }
            case 5:
            {
                cout << "\nSorting array with Bubble Sort Algorithm" << endl;

                if(size <= 0)
                {
                    cout << "\nArray is empty. Generate new array first." << endl;
                    break;
                }
                if(sorted == true)
                {
                    cout << "\nArray already sorted. Generate new array first." << endl;
                    break;
                }

                bubbleSort(arr, size);
                
                sorted = true;

                cout << "Array has been sorted" << endl;

                break;

            }
            case 6:
            {
                system("clear");
                break;
            }
            default:
            {
                cout << "\nEnter a proper option number" << endl;
            }
        }                
    }
    }while (option != 0);

    delete[] arr;

    return 0;
}

void ingangTillSortAlgMain()
{
    sortAlgMain();
}