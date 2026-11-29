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
virtual vector<bool> sl(ii n,vector<vector<ii>>&rs,vector<vector<ii>>&rq){
vector<ii>pa(n);
iota(pa.begin(),pa.end(),0);
auto fd=fn([&](ii i)->ii{
while(pa[i]!=i){
pa[i]=pa[pa[i]];
i=pa[i];
}
return i;
});
vector<bitset<1000>>frd(n),bnd(n);
fr(i,0,n-1)frd[i].set(i);
fr(i,0,static_cast<ii>(rs.size())-1){
ii u=rs[i][0],v=rs[i][1];
bnd[u].set(v);
bnd[v].set(u);
}
vector<bool>ans;
fr(i,0,static_cast<ii>(rq.size())-1){
ii u=fd(rq[i][0]),v=fd(rq[i][1]);
bool ok=(frd[u]&bnd[v]).none();
(ok)?static_cast<void>(pa[v]=u,frd[u]|=frd[v],bnd[u]|=bnd[v]):static_cast<void>(0);
ans.push_back(ok);
}
return ans;
}
virtual~ij()=default;
};
class Solution{
unique_ptr<ij>lg;
public:
Solution():lg(make_unique<ij>()){}
vector<bool> friendRequests(ii n,vector<vector<ii>>&restrictions,vector<vector<ii>>&requests){
return lg->sl(n,restrictions,requests);
}
};