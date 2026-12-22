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

template<class f>auto lf(f ff){return ff;}

struct ij{
    virtual ii sl(const string&ss,ii kk){
        vc<ii>fq(26,0),ff;

        for(char ch:ss)++fq[ch-'a'];

        for(ii xx:fq)
            (xx>0)?static_cast<void>(ff.pb(xx)):static_cast<void>(0);

        sort(all(ff));

        ii rm=max(0,sz(ff)-kk),an=0;

        fr(ix,0,rm-1)an+=ff[ix];

        rt an;
    }

    virtual~ij()=default;
};

class Solution{
    unique_ptr<ij>lg;

public:
    Solution():lg(make_unique<ij>()){}

    int minDeletion(string s,int k){
        rt lg->sl(s,k);
    }
};