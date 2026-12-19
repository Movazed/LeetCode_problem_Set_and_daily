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
    virtual bool sl(const string&ss,const vector<string>&ww){
        ii nn=static_cast<ii>(ss.size()),ix=0;
        ii*pt=&ix;
        (void)reinterpret_cast<void*>(pt);

        for(const string&wd:ww){
            if(static_cast<ii>(wd.size())>nn-ix)return false;

            for(char ch:wd){
                if(ss[ix]!=ch)return false;
                ++ix;
            }

            if(ix==nn)return true;
        }

        return false;
    }

    virtual~ij()=default;
};

class Solution{
    unique_ptr<ij>lg;

public:
    Solution():lg(make_unique<ij>()){}

    bool isPrefixString(const string&s,const vector<string>&words){
        return lg->sl(s,words);
    }
};