#include<iostream>
using namespace std;

const int n=5;

void printgraph(int a[][n])
{
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            cout<<a[i][j]<<"\t";
        }
        cout<<endl;
    }
}

int main()
{
    int i,j;

    int a[n][n];

    for(i=0;i<n;i++)
    {
        for(j=0;j<n;j++)
        {
            a[i][j]=0;
        }
    }

    while(i!=-1 && j!=-1)
    {
        cout<<"eges : ";
        cin>>i>>j;
        a[i][j]=1;
        a[j][i]=1;
    }

    printgraph(a);

    return 0;
}
