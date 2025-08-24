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

    int indexI;
    int indexJ;
    int m=10000;

    for(int i=0;i<n;i++)
    {
        for(int j=0;j<vec[i].size();j++)
        {
            if(m>vec[i][j].second)
            {
                indexI=i;
                indexJ=j;
                m=vec[i][j].second;
            }
        }
    }
    cout<<"the smallest edge is: "<<indexI<<"...."<<vec[indexI][indexJ].first<<"and the distance is :"<<m<<endl;

return 0;
}
