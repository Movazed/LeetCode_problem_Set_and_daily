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
#define um unordered_map
#define mp make_pair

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
    virtual string sl(const vc<string>&aa,ii kk){
        um<string,ii>fq;

        for(const string&ss:aa)++fq[ss];

        string an;

        for(const string&ss:aa){
            (fq[ss]==1&&--kk==0)?static_cast<void>(an=ss):static_cast<void>(0);
            if(!an.empty())break;
        }

        rt an;
    }

    virtual~ij()=default;
};

class Solution{
    unique_ptr<ij>lg;

public:
    Solution():lg(make_unique<ij>()){}

    string kthDistinct(vector<string>&arr,int k){
        rt lg->sl(arr,k);
    }
};