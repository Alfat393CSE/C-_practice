#include<iostream>
using namespace std;
#define SIZE 11

void insertion_sort(int a[])
{
    for(int i=1;i<SIZE;i++)
    {
        int temp=a[i];
        int j=i-1;

        while(j>=0 && a[j]<temp)
        {
            a[j+1] = a[j];
            j--;
        }
        a[j+1]=temp;
    }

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

