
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
    virtual bool sl(string ss,string sb,vector<vector<char>>&mp){
        bool cm[128][128]={};
        fr(i,0,127)cm[i][i]=true;
        for(const auto&ee:mp){
            cm[static_cast<unsigned char>(ee[0])][static_cast<unsigned char>(ee[1])]=true;
        }
        ii nn=static_cast<ii>(ss.size()),mm=static_cast<ii>(sb.size());
        fr(i,0,nn-mm){
            ii j=0;
            while(j<mm&&cm[static_cast<unsigned char>(sb[j])][static_cast<unsigned char>(ss[i+j])])++j;
            if(j==mm)return true;
        }
        return false;
    }
    virtual~ij()=default;
};

class Solution{
    unique_ptr<ij>lg;
public:
    Solution():lg(make_unique<ij>()){}
    bool matchReplacement(string s,string sub,vector<vector<char>>&mappings){
        return lg->sl(s,sub,mappings);
    }
};
