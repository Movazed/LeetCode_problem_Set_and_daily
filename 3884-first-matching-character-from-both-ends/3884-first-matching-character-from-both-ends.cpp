#include<bits/stdc++.h>
using namespace std;
using ii=int;
using ll=long long;
template<class t>
using vi=vector<t>;
#define fr(i,a,b) for(ii i=(a);i<=(b);++i)

class Solution{
public:
    ii firstMatchingIndex(string ss){
        ii nn=ss.size();
        fr(i,0,nn/2){
            if(ss[i]==ss[nn-i-1])return i;
        }
        return -1;
    }
};