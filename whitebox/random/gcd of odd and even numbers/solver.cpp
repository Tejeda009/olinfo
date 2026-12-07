#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int gcdOfOddEvenSums(int n) {
        int sumodd{}, sumeven{}, i{}, cont{};
        while(i < n) {
            sumeven += cont;
            i++;
            cont += 2;
        }

        i = 0;
        cont = 1;
        while(i < n) {
            sumodd += cont;
            i++;
            cont += 2;
        }

        return gcd(sumodd, sumeven);
    }
};