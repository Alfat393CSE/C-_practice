#include<bits/stdc++.h>
using namespace std;

int main()
{
    int v,u,n,e;
    cin>>n>>e;
    vector<vector<int>>vec;

    vec.resize(n+1);
    while(e--)
    {
        cin>>u>>v;
        vec[u].push_back(v);
        vec[v].push_back(u);
    }
    for(int i=0;i<n;i++)
    {
        cout<<"node : "<<i<<"connected to : "<<endl;
        for(int j=0;j<vec[i].size();j++)
        {
            cout<<vec[i][j]<<endl;
        }
    }
}
