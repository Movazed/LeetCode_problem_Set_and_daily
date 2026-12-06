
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
    unordered_map<ii,vector<ii>>ad;
    unordered_map<ii,ii>bl;
    virtual vector<vector<ii>> sl(vector<vector<ii>>&pp){
        ii nn=static_cast<ii>(pp.size());
        fr(i,0,nn-1){
            ii uu=pp[i][0],vv=pp[i][1];
            ad[uu].push_back(vv);
            ++bl[uu];
            --bl[vv];
        }
        ii st=pp[0][0];
        for(const auto&[nd,dg]:bl){
            (dg==1)?static_cast<void>(st=nd):static_cast<void>(0);
        }
        vector<vector<ii>>rs(nn);
        ii wi=nn-1;
        vector<ii>ss;
        ss.push_back(st);
        ii pv=-1;
        bool hp=false;
        while(!ss.empty()){
            ii cr=ss.back();
            auto&nb=ad[cr];
            (!nb.empty())?static_cast<void>(ss.push_back(nb.back()),nb.pop_back()):static_cast<void>(ss.pop_back(),hp?static_cast<void>(rs[wi--]={cr,pv}):static_cast<void>(0),pv=cr,hp=true);
        }
        return rs;
    }
    virtual~ij()=default;
};

class Solution{
    unique_ptr<ij>lg;
public:
    Solution():lg(make_unique<ij>()){}
    vector<vector<int>> validArrangement(vector<vector<int>>&pairs){
        return lg->sl(pairs);
    }
};
