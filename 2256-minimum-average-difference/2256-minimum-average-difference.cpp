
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
        ll rs=0,ls=0,md=LLONG_MAX;
        fr(i,0,nn-1)rs+=aa[i];
        ii bi=0;
        fr(i,0,nn-1){
            ls+=aa[i];
            rs-=aa[i];
            ll la=ls/(i+1);
            ll ra=(i==nn-1)?0:rs/(nn-1-i);
            ll df=abs(la-ra);
            (df<md)?static_cast<void>(md=df,bi=i):static_cast<void>(0);
        }
        return bi;
    }
    virtual~ij()=default;
};

class Solution{
    unique_ptr<ij>lg;
public:
    Solution():lg(make_unique<ij>()){}
    ii minimumAverageDifference(vector<ii>&nums){
        return lg->sl(nums);
    }
};
