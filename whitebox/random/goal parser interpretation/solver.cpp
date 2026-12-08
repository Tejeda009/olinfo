#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    static string interpret(string_view command) noexcept {
        string res{};

        // G -> G
        // () -> o
        // (al) -> al
        for(int i = 0; i < command.length(); i++) {
            if (command[i] == 'G') res += 'G';
            else if (command[i] == '(') {
                if (command[i+1] == ')') {
                    res += 'o';
                    i++;
                }
                else {
                    res += "al";
                    i += 3;
                }
            }
        }

        return res;
    }
};