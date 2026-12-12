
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
    virtual ll sl(vector<ii>&aa){
        ll a=0,b=0;
        fr(i,0,static_cast<ii>(aa.size())-1){
            ii x=abs(aa[i]);
            (x>a)?static_cast<void>(b=a,a=x):(x>b)?static_cast<void>(b=x):static_cast<void>(0);
        }
        return a*b*100000LL;
    }
    virtual~ij()=default;
};

class Solution{
    unique_ptr<ij>lg;
public:
    Solution():lg(make_unique<ij>()){}
    ll maxProduct(vector<ii>&nums){
        return lg->sl(nums);
    }
};
