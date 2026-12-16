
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
    virtual ii sl(vector<ii>&aa){
        ii nn=static_cast<ii>(aa.size());
        vector<ii>lf(nn,1),rt(nn,1);
        fr(i,1,nn-1){
            (aa[i-1]<=aa[i])?static_cast<void>(lf[i]=lf[i-1]+1):static_cast<void>(0);
        }
        fr(i,0,nn-2){
            ii j=nn-2-i;
            (aa[j]<=aa[j+1])?static_cast<void>(rt[j]=rt[j+1]+1):static_cast<void>(0);
        }
        ii an=min(*max_element(lf.begin(),lf.end())+1,nn);
        fr(i,1,nn-2){
            (aa[i-1]<=aa[i+1])?static_cast<void>(an=max(an,lf[i-1]+1+rt[i+1])):static_cast<void>(0);
        }
        return an;
    }
    virtual~ij()=default;
};

class Solution{
    unique_ptr<ij>lg;
public:
    Solution():lg(make_unique<ij>()){}
    ii longestSubarray(vector<ii>&nums){
        return lg->sl(nums);
    }
};
