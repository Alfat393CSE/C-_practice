#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n, e;
    cin >> n >> e;
    vector<vector<pair<int, int>>> vec;
    vector<vector< pair<int, pair<int, int> > > > myvec;

    vec.resize(n + 1);
    myvec.resize(e + 1);

    while (e--)
    {
        cout<<"nodes :";
        int u, v, w;
        cin >> u >> v;
        cout<<"weight :";
        cin>>w;

        vec[u].push_back(make_pair(v,w));

    }

    int k=0;
    for(int i=0; i<n; i++){
        for(int j=0; j<vec[i].size(); j++){
            myvec[k].push_back(make_pair(vec[i][j].second,make_pair(i, vec[i][j].first)));
            k++;
        }
    }


    for (int i = 0; i <k; i++)
    {
        for (int j = i + 1; j <k; j++)
            {

                if(myvec[i][0].first > myvec[j][0].first){

                    vector<vector< pair<int, pair<int, int> > > > temp;
                    temp.resize(1);
                    temp[0] = myvec[i];
                    myvec[i]= myvec[j];
                    myvec[j] = temp[0];

                }
            }
    }

    for(int i=0; i<k; i++){
        for(int j=0; j<myvec[i].size(); j++){
            cout<<myvec[i][j].first<<" -> "<<myvec[i][j].second.first<<","<<myvec[i][j].second.second<<endl;
        }
    }


    return 0;
}

