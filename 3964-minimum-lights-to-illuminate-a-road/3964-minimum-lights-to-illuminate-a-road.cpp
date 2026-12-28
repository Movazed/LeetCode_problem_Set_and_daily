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
#define mn min
#define mx max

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
    virtual ii sl(const vc<ii>&aa){
        ii nn=sz(aa);
        vc<ii>df(nn+1),lt(nn+1);

        fr(ix,0,nn-1){
            ii vv=aa[ix];
            (vv)?static_cast<void>(
                ++df[mx(0,ix-vv)],
                --df[mn(nn,ix+vv+1)]
            ):static_cast<void>(0);
        }

        partial_sum(all(df),lt.begin());

        ii an=0,ix=0;

        while(ix<nn)
            (lt[ix])?++ix:(++an,ix+=3);

        rt an;
    }

    virtual~ij()=default;
};

class Solution{
    unique_ptr<ij>lg;

public:
    Solution():lg(make_unique<ij>()){}

    int minLights(vector<int>&lights){
        rt lg->sl(lights);
    }
};