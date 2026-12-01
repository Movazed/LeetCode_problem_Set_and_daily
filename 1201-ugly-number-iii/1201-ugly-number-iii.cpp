#include<bits/stdc++.h>
using namespace std;
#define fr(i,a,b) for(ii i=(a);i<=(b);++i)
using ll=long long;
using ii=int;

template<class t>
struct ab{
    virtual void rd(t&xx)=0;
    virtual ~ab()=default;
};
template<class t>
struct cd:ab<t>{
    void rd(t&xx)override{cin>>xx;}
};
template<class t>
struct ef{
    virtual void wt(const t&xx)=0;
    virtual ~ef()=default;
};
template<class t>
struct gh:ef<t>{
    void wt(const t&xx)override{cout<<xx;}
};
template<class f>
auto fn(f ff){return ff;}

struct ij{
    virtual ll sl(ll nn,ll aa,ll bb,ll cc){
        ll ab=lcm(aa,bb);
        ll bc=lcm(bb,cc);
        ll ac=lcm(aa,cc);
        ll abc=lcm(ab,cc);
        auto ct=fn([&](ll xx)->ll{
            return xx/aa+xx/bb+xx/cc-xx/ab-xx/bc-xx/ac+xx/abc;
        });
        ll lo=1,hi=min({aa,bb,cc})*nn;
        while(lo<hi){
            ll md=lo+(hi-lo)/2;
            ct(md)<nn?(lo=md+1):(hi=md);
        }
        return lo;
    }
    virtual ~ij()=default;
};

class Solution{
public:
    int nthUglyNumber(int n,int a,int b,int c){
        unique_ptr<ij> ob=make_unique<ij>();
        return static_cast<int>(ob->sl(n,a,b,c));
    }
};