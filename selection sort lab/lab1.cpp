#include<iostream>
using namespace std;

void selection_sort(int a[],int n)
{
    for(int i=0;i<n-1;i++)
    {
        int m=i;
        for(int j=i+1;j<n;j++)
        {
            if(a[j]<a[m])
            {
                m=j;
            }
        }
        if(m!=i)
            {
                int temp=a[m];
                a[m]=a[i];
                a[i]=temp;
            }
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

    selection_sort(arr,n);

    for(int i=0;i<n;i++)
    {
        cout<<arr[i]<<"\t";
    }

    return 0;
}

