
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
    virtual ii sl(vector<vector<ii>>&gg){
        ii nn=static_cast<ii>(gg.size());
        ii mm=static_cast<ii>(gg[0].size());
        auto ct=fn([&](auto&&rr){
            vector<ii>pr(mm+2),cr(mm+2);
            ii an=0;
            for(const auto&rw:rr){
                fr(c,0,mm-1){
                    ii x=rw[c];
                    ii y=min({pr[c],pr[c+1],pr[c+2]});
                    an+=x*y;
                    cr[c+1]=x?y+1:0;
                }
                pr.swap(cr);
                fill(cr.begin(),cr.end(),0);
            }
            return an;
        });
        ii an=ct(gg);
        reverse(gg.begin(),gg.end());
        an+=ct(gg);
        return an;
    }
    virtual~ij()=default;
};

class Solution{
    unique_ptr<ij>lg;
public:
    Solution():lg(make_unique<ij>()){}
    ii countPyramids(vector<vector<ii>>&grid){
        return lg->sl(grid);
    }
};
