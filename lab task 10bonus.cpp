#include<iostream>
using namespace std;

int main()
{
    int n;
    cout<<"Array size :";
    cin>>n;
    int arr[n];
    cout<<"Array's elements are :";

    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }
    int count = 0;

    for(int i=0;i<n;i++)
    {
        for(int j=i+1;j<=n;j++)
        {
            int c1=0;
            int c0=0;

            for(int k=i;k<j;k++)
            {
                if(arr[k]==1)
                {
                    c1++;
                }
                else
                {
                    c0++;
                }
            }
            if(c1>c0)
            {
                count++;
            }
        }
    }
    cout<<"Output:"<<count<<endl;

    return 0;
}

