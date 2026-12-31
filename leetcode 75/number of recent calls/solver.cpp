#include <bits/stdc++.h>
using namespace std;

class RecentCounter {
public:
    priority_queue<int,vector<int>,greater<int>> x;
    int ping(int t) {
        if(x.empty()) x.push(t);
        else{
            while(!x.empty() && t-x.top()>3000) x.pop();
            x.push(t);
        }
        return x.size();
    }
};

/**
 * Your RecentCounter object will be instantiated and called as such:
 * RecentCounter* obj = new RecentCounter();
 * int param_1 = obj->ping(t);
 */