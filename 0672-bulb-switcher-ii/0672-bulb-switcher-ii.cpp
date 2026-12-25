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
#define ct const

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
    virtual ii sl(ii nn,ii mm){
        rt (!nn||!mm)?1:
           (nn==1)?2:
           (nn==2)?((mm==1)?3:4):
           (mm==1)?4:
           (mm==2)?7:8;
    }

    virtual~ij()=default;
};

class Solution{
    unique_ptr<ij>lg;

public:
    Solution():lg(make_unique<ij>()){}

    int flipLights(int n,int m){
        rt lg->sl(n,m);
    }
};