#include<iostream>
using namespace std;


int Partition(int a[],int lb,int ub)
{
    int pivot=a[(lb + ub)/2];

    int i=lb-1;
    int j=ub+1;

    while(i<j)
    {
        do
        {
            i++;
        }
        while (a[i] < pivot);

        do
        {
            j--;
        }
        while (a[j] > pivot);

        if (i>=j)
        {
            return j;
        }
            int temp =a[i];
            a[i]=a[j];
            a[j]=temp;
    }

}

void quick_sort(int a[],int lb,int ub)
{
    if ( lb < ub)
    {
        int j= Partition(a,lb,ub);
        quick_sort(a,lb,j);
        quick_sort(a,j+1,ub);
    }
}

int main()
{
    int n;
    cin>>n;

    int arr[n];
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }

    quick_sort(arr,0,n-1);

    for(int i=0;i<n;i++)
    {
        cout<<arr[i]<<"\t";
    }


    return 0;
}
