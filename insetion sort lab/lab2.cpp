#include<iostream>
using namespace std;
#define SIZE 8

void insertion_sort(int a[],int newNum)
{

   for(int i=SIZE-1;i>0;i--)
    {
        while(a[i]>newNum)
        {
            a[i+1] = a[i];
            i--;
        }
        a[i+1]=newNum;
        break;
    }
}

int main()
{
    int arr[SIZE];
    int newNum;
    cin>>newNum;

    for(int i=0 ; i<SIZE ; i++)
    {
        cin>>arr[i];
    }

    insertion_sort(arr,newNum);

    for(int i=0 ; i<=SIZE ; i++)
    {
        cout<<arr[i]<<"\t";
    }

    return 0;
}

