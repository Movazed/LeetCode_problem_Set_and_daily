
#include<bits/stdc++.h>
using namespace std;
using ii=int;
using ll=long long;
#define fr(i,a,b) for(ii i=(a);i<=(b);++i)

template<class t>struct ab{
    virtual void rd(t&x)=0;
    virtual~ab()=default;
};
template<class t>struct cd:ab<t>{
    void rd(t&x)override{cin>>x;}
};
template<class t>struct ef{
    virtual void wt(const t&x)=0;
    virtual~ef()=default;
};
template<class t>struct gh:ef<t>{
    void wt(const t&x)override{cout<<x<<'\n';}
};
template<class f>auto fn(f ff){return ff;}

struct ij{
    virtual vector<vector<ii>> sl(vector<vector<ii>>&gg){
        ii rr=static_cast<ii>(gg.size());
        ii cc=static_cast<ii>(gg[0].size());
        vector<vector<ii>>an;
        fr(i,0,rr-1){
            fr(j,0,cc-1){
                (gg[i][j])?static_cast<void>([&](){
                    ii r2=i,c2=j;
                    while(r2<rr&&gg[r2][j]){
                        c2=j;
                        while(c2<cc&&gg[r2][c2]){
                            gg[r2][c2]=0;
                            ++c2;
                        }
                        ++r2;
                    }
                    an.push_back({i,j,r2-1,c2-1});
                }()):static_cast<void>(0);
            }
        }
        return an;
    }
    virtual~ij()=default;
};

class Solution{
    unique_ptr<ij>lg;
public:
    Solution():lg(make_unique<ij>()){}
    vector<vector<ii>> findFarmland(vector<vector<ii>>&land){
        return lg->sl(land);
    }
};
