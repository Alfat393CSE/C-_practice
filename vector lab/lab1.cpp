#include<bits/stdc++.h>
using namespace std;

int main()
{
    int u,v,w,e,n;
    cin>>n>>e;
    vector<vector<pair<int,int > > >vec;
    vec.resize(n+1);

    while(e--)
    {
        cout<<"nodes :";
        cin>>u>>v;
        cout<<"weight :";
        cin>>w;
        vec[u].push_back(make_pair(v,w));
        vec[v].push_back(make_pair(u,w));
    }
    for(int i=0;i<n;i++)
    {
        cout<<"nodes : "<< i <<" connected to : "<<endl;
        for(int j=0;j<vec[i].size();j++)
        {
            cout<<vec[i][j].first<<" weight : "<<vec[i][j].second<<endl;
        }
    }
    return 0;
}
