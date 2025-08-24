#include <iostream>
using namespace std;
#define SIZE 9

void bubble_sort(int arr[]);

void bubble_sort(int arr[])
{
    for (int i = 0; i < SIZE - 1; ++i)
        {
        for (int j = 0; j < SIZE - i - 1; ++j)
         {
            if (arr[j] % 2 == 0 && arr[j + 1] % 2 == 0 && arr[j] > arr[j + 1])
            {
                int temp=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;
            }
         }
        }
}

int main()
{
    int arr[SIZE];
    for(int i=0;i<SIZE;i++)
    {
        cin>>arr[i];
    }

    bubble_sort(arr);

    for(int i=0;i<SIZE;i++)
    {
        cout<<arr[i]<<"\t";
    }

    return 0;
}

