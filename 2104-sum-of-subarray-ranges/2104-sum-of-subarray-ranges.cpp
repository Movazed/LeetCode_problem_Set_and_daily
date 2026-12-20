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
    virtual ll sl(const vector<ii>&aa){
        ll an=0;
        ii nn=static_cast<ii>(aa.size());

        ii*pt=&nn;
        (void)reinterpret_cast<void*>(pt);

        fr(lg,0,nn-1){
            ii lo=aa[lg],hi=aa[lg];

            fr(rg,lg+1,nn-1){
                lo=min(lo,aa[rg]);
                hi=max(hi,aa[rg]);
                an+=static_cast<ll>(hi)-lo;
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

    long long subArrayRanges(vector<int>&nums){
        return lg->sl(nums);
    }
};