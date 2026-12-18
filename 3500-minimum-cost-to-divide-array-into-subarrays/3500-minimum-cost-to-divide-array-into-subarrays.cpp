#include<bits/stdc++.h>
using namespace std;
using ii=int;
using ll=long long;

#define fr(i,a,b) for(ii i=(a);i<=(b);++i)
#define sz(x) static_cast<ii>((x).size())
#define all(x) (x).begin(),(x).end()
#define mn(a,b) min((a),(b))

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
    virtual ll sl(vector<ii>&aa,vector<ii>&bb,ii kk){
        ii nn=sz(aa);
        vector<ll>pp(nn+1),cc(nn+1);

        partial_sum(all(aa),pp.begin()+1);
        partial_sum(all(bb),cc.begin()+1);

        vector<ll>dp(nn+1);
        fill(all(dp),LLONG_MAX);
        dp[0]=0;

        fr(l,0,nn-1){
            ll bs=dp[l]+static_cast<ll>(kk)*(cc[nn]-cc[l]);

            fr(r,l+1,nn){
                ll vv=bs+pp[r]*(cc[r]-cc[l]);
                (vv<dp[r])?static_cast<void>(dp[r]=vv):static_cast<void>(0);
            }
        }

        return dp.back();
    }
    virtual~ij()=default;
};

class Solution{
    unique_ptr<ij>lg;
public:
    Solution():lg(make_unique<ij>()){}
    ll minimumCost(vector<ii>&nums,vector<ii>&cost,ii k){
        return lg->sl(nums,cost,k);
    }
};