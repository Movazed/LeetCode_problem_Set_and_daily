#include<bits/stdc++.h>
using namespace std;
#define fr(i,a,b) for(ii i=(a);i<=(b);++i)
using ll=long long;
using ii=int;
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
void wt(const t&x)override{cout<<x;}
};
template<class f>auto fn(f ff){return ff;}
struct ij{
ii n,ds,cs=0;
unordered_map<ii,ii>pr;
ij(ii a,ii b,vector<ii>&p,vector<ii>&c):n(a),ds(b){
fr(i,0,static_cast<ii>(p.size())-1)pr[p[i]]=c[i];
}
virtual double sl(vector<ii>&p,vector<ii>&a){
++cs;
ll bl=0;
fr(i,0,static_cast<ii>(p.size())-1)bl+=static_cast<ll>(pr[p[i]])*a[i];
return (cs%n==0)?static_cast<double>(bl)*(100-ds)/100.0:static_cast<double>(bl);
}
virtual~ij()=default;
};
class Cashier{
unique_ptr<ij>lg;
public:
Cashier(ii n,ii discount,vector<ii>&products,vector<ii>&prices):lg(make_unique<ij>(n,discount,products,prices)){}
double getBill(vector<ii>product,vector<ii>amount){
return lg->sl(product,amount);
}
};