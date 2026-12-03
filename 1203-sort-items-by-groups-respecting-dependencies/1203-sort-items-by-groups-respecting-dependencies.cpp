#include<bits/stdc++.h>
using namespace std;
using ii=int;
using ll=long long;
template<class t>
using vi=vector<t>;
#define fr(i,a,b) for(ii i=(a);i<=(b);++i)

class Solution{
public:
    vi<ii> sortItems(ii n,ii m,vi<ii>&group,vi<vi<ii>>&beforeItems){
        fr(i,0,n-1)
            (group[i]<0)?static_cast<void>(group[i]=m+i):static_cast<void>(0);

        vi<vi<ii>> bg(m+n);

        fr(i,0,n-1){
            for(auto it=beforeItems[i].begin();it!=beforeItems[i].end();++it)
                (group[*it]!=group[i])?static_cast<void>(bg[group[i]].push_back(group[*it])):static_cast<void>(0);
        }

        auto ts=[&](const vi<vi<ii>>&bb)->vi<ii>{
            ii nn=bb.size();
            vi<vi<ii>> aa(nn);
            vi<ii> nd(nn),rd;

            fr(i,0,nn-1){
                nd[i]=bb[i].size();
                for(auto it=bb[i].begin();it!=bb[i].end();++it)
                    aa[*it].push_back(i);
                (nd[i]==0)?static_cast<void>(rd.push_back(i)):static_cast<void>(0);
            }

            for(ii kk=0;kk<(ii)rd.size();++kk){
                for(auto it=aa[rd[kk]].begin();it!=aa[rd[kk]].end();++it)
                    (--nd[*it]==0)?static_cast<void>(rd.push_back(*it)):static_cast<void>(0);
            }

            ((ii)rd.size()<nn)?static_cast<void>(rd.clear()):static_cast<void>(0);
            return rd;
        };

        vi<ii> it=ts(beforeItems);
        vi<ii> gr=ts(bg);

        if(it.empty()||gr.empty())return {};

        vi<ii> rk(m+n);
        fr(i,0,m+n-1)
            rk[gr[i]]=i;

        stable_sort(it.begin(),it.end(),[&](ii xx,ii yy){
            return rk[group[xx]]<rk[group[yy]];
        });

        return it;
    }
};