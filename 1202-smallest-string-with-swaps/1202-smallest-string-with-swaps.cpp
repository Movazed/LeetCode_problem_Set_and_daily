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

struct dsu{
    vector<ii> pp,rr;
    dsu(ii nn):pp(nn),rr(nn,0){
        iota(pp.begin(),pp.end(),0);
    }
    ii fd(ii xx){
        while(pp[xx]!=xx){
            pp[xx]=pp[pp[xx]];
            xx=pp[xx];
        }
        return xx;
    }
    void un(ii xx,ii yy){
        xx=fd(xx);
        yy=fd(yy);
        if(xx==yy)return;
        if(rr[xx]<rr[yy])swap(xx,yy);
        pp[yy]=xx;
        if(rr[xx]==rr[yy])rr[xx]++;
    }
};

class Solution{
public:
    string smallestStringWithSwaps(string ss,vector<vector<int>>&pa){
        ii nn=static_cast<ii>(ss.size());
        dsu dd(nn);
        for(auto it=pa.begin();it!=pa.end();++it){
            dd.un((*it)[0],(*it)[1]);
        }
        vector<ii> rt(nn);
        vector<string> lt(nn);
        fr(ii,0,nn-1){
            rt[ii]=dd.fd(ii);
            lt[rt[ii]]+=ss[ii];
        }
        auto cmp=fn([](string&xx){
            sort(xx.begin(),xx.end(),greater<char>());
        });
        for(auto it=lt.begin();it!=lt.end();++it)cmp(*it);
        fr(ii,0,nn-1){
            ss[ii]=lt[rt[ii]].back();
            lt[rt[ii]].pop_back();
        }
        return ss;
    }
};