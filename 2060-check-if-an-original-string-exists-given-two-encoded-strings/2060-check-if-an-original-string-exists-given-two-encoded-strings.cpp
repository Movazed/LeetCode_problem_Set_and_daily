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
#define yes true
#define no false
#define vc vector
#define bs bitset
#define fn(f) ([&](){return (f);}())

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
    virtual bool sl(const string&ss,const string&tt){
        vc<vc<bs<2000>>>fl(
            sz(ss)+1,
            vc<bs<2000>>(sz(tt)+1)
        );

        auto an=lf([](const string&aa,ii ix,auto&&nx){
            bool ok=no;
            for(ii vv=0;!ok&&isdigit(static_cast<unsigned char>(aa[ix]));){
                vv=vv*10+aa[ix++]-'0';
                ok=nx(ix,vv);
            }
            rt ok;
        });

        function<bool(ii,ii,ii)>rc;

        rc=lf([&](ii ix,ii jx,ii dd)->bool{
            return
            (!ss[ix]&&!tt[jx])?dd==0:
            fl[ix][jx][dd+1000]?no:
            (
                fl[ix][jx].set(dd+1000),
                isdigit(static_cast<unsigned char>(ss[ix]))?
                    an(ss,ix,[&](ii kx,ii vv){
                        return rc(kx,jx,dd+vv);
                    }):
                isdigit(static_cast<unsigned char>(tt[jx]))?
                    an(tt,jx,[&](ii kx,ii vv){
                        return rc(ix,kx,dd-vv);
                    }):
                dd<0?
                    (ss[ix]?rc(ix+1,jx,dd+1):no):
                dd>0?
                    (tt[jx]?rc(ix,jx+1,dd-1):no):
                    (ss[ix]==tt[jx]?rc(ix+1,jx+1,0):no)
            );
        });

        rt rc(0,0,0);
    }

    virtual~ij()=default;
};

class Solution{
    unique_ptr<ij>lg;

public:
    Solution():lg(make_unique<ij>()){}

    bool possiblyEquals(string s1,string s2){
        rt lg->sl(s1,s2);
    }
};