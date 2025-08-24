#include<iostream>
using namespace std;


int Partition(int a[],int lb,int ub)
{
    int m=a[lb];
    for(int i=0;i<ub;i++)
    {
        if(m<a[lb])
        {
            m=a[lb];
        }
    }
    int pivot=m;

    int i=lb;
    int j=ub;

    while(i<j)
    {
        while(a[i]<= pivot)
        {
            i++;
        }
        while(a[j]>pivot)
        {
            j--;
        }
        if(i<j)
        {
            int temp =a[i];
            a[i]=a[j];
            a[j]=temp;
        }
    }

    int temp =a[lb];
    a[lb]=a[j];
    a[j]=temp;

    return j;
}

void quick_sort(int a[],int lb,int ub)
{
    if ( lb < ub)
    {
        int j= Partition(a,lb,ub);
        quick_sort(a,lb,j-1);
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

