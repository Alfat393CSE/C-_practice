#include<iostream>
using namespace std;
#define SIZE 5

void insertion_sort(int a[])
{
   /* for(int i=SIZE-1;i>0;i--)
    {
        int temp=a[i];
        int j=i+1;

        while(j<=SIZE && a[j]<temp)
        {
            a[j-1] = a[j];
            j++;
        }
        a[j-1]=temp;
    }
    */


    /* for (int i = SIZE - 2; i >= 0; i--)
        {
        int temp = a[i];
        int j = i;

        while (j < SIZE - 1 && a[j + 1] < temp)
            {
                a[j] = a[j + 1];
                j++;
            }

        a[j] = temp;
        }*/

}

int main()
{
    int arr[SIZE];

    for(int i=0 ; i<SIZE ; i++)
    {
        cin>>arr[i];
    }

    insertion_sort(arr);

    for(int i=0 ; i<SIZE ; i++)
    {
        cout<<arr[i]<<"\t";
    }

    return 0;
}
