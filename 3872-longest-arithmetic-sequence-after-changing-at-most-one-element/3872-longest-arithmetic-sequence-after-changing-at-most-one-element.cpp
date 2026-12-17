#include<bits/stdc++.h>
using namespace std;

using ii=int;
using ll=long long;

#define fr(i,a,b) for(ii i=(a);i<=(b);++i)
#define mx(a,b) a=max(a,b)
#define ck(a,b) ((a)==(b))
#define vl vector<ii>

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
    virtual ii sl(vl&aa){
        ii nn=aa.size(),mm=nn+1;

        vector<double>dd(mm,NAN);
        fr(i,1,nn-1) dd[i]=aa[i]-aa[i-1];

        vl lf(mm,1),rt(mm,1);

        fr(i,1,mm-1)
            if(ck(dd[i],dd[i-1]))
                lf[i]=lf[i-1]+1;

        fr(i,0,mm-2){
            ii j=mm-2-i;
            if(ck(dd[j],dd[j+1]))
                rt[j]=rt[j+1]+1;
        }

        ii an=*max_element(lf.begin(),lf.end())+1;

        fr(i,1,mm-3){
            double ss=dd[i]+dd[i+1];

            ii l=(2*dd[i-1]==ss)?lf[i-1]:0;
            ii r=(2*dd[i+2]==ss)?rt[i+2]:0;

            mx(an,l+2+r);
        }

        return min(an,nn-1)+1;
    }

    virtual~ij()=default;
};

class Solution{
    unique_ptr<ij>lg;

public:
    Solution():lg(make_unique<ij>()){}

    ii longestArithmetic(vl&nums){
        return lg->sl(nums);
    }
};