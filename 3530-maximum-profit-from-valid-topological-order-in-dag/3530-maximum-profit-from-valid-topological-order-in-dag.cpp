#include<bits/stdc++.h>
using namespace std;

using ii=int;
using ll=long long;

#define fr(i,a,b) for(ii i=(a);i<=(b);++i)
#define rf(i,a,b) for(ii i=(a);i>=(b);--i)
#define pb push_back
#define eb emplace_back
#define all(x) (x).begin(),(x).end()
#define sz(x) static_cast<ii>((x).size())
#define rt return
#define vc vector
#define ff first
#define ss second
#define mx max
#define mn min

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
    ii nn;
    vc<vc<ii>>pa;
    vc<ii>dp;

    virtual ii rc(ii bm,const vc<ii>&sc){
        ii ix=__builtin_popcount(static_cast<unsigned>(bm));

        if(ix==nn)rt 0;
        if(dp[bm]!=-1)rt dp[bm];

        ii an=0;

        fr(jx,0,nn-1){
            bool ok=!(bm&(1<<jx));

            for(ii pp:pa[jx])
                ok=ok&&((bm>>pp)&1);

            (ok)?static_cast<void>(
                an=mx(an,(ix+1)*sc[jx]+rc(bm|(1<<jx),sc))
            ):static_cast<void>(0);
        }

        rt dp[bm]=an;
    }

    virtual ii sl(ii n,const vc<vc<ii>>&ed,const vc<ii>&sc){
        nn=n;
        pa=vc<vc<ii>>(nn);

        for(const auto&ee:ed)
            pa[ee[1]].pb(ee[0]);

        dp=vc<ii>(1<<nn,-1);

        rt rc(0,sc);
    }

    virtual~ij()=default;
};

class Solution{
    unique_ptr<ij>lg;

public:
    Solution():lg(make_unique<ij>()){}

    int maxProfit(int n,vector<vector<int>>&edges,vector<int>&score){
        rt lg->sl(n,edges,score);
    }
};