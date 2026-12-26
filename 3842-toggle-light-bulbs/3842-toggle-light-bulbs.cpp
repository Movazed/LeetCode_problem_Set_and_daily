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
#define st set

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
    virtual vc<ii>sl(const vc<ii>&bb){
        st<ii>on;

        for(ii xx:bb)
            (!on.erase(xx))?static_cast<void>(on.insert(xx)):static_cast<void>(0);

        rt vc<ii>(all(on));
    }

    virtual~ij()=default;
};

class Solution{
    unique_ptr<ij>lg;

public:
    Solution():lg(make_unique<ij>()){}

    vector<int> toggleLightBulbs(vector<int>&bulbs){
        rt lg->sl(bulbs);
    }
};