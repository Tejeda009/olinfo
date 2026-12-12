#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int generateKey(int num1, int num2, int num3) {

        auto pad = [](int num) { 
            std::string s = std::to_string(num); 
            return std::string(4 - s.size(), '0') + s; 
        };
        
        std::string n1 = pad(num1), n2 = pad(num2), n3 = pad(num3), result;
        for (int i = 0; i < 4; ++i) 
            result += std::min({n1[i], n2[i], n3[i]});
        
        return std::stoi(result);
    }
};