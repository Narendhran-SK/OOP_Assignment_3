#include <iostream>
#include <vector>
#include <unordered_map>
#include <set>
using namespace std;

int main() {
    vector<int> nums = {2, 7, 11, 15, 2, 7};
    int target = 9;

    unordered_map<int, int> mp;      
    set<pair<int, int>> result;        

    for (int num : nums) {
        int diff = target - num;

    
        if (mp[diff] > 0) {
            int a = min(num, diff);
            int b = max(num, diff);
            result.insert({a, b});
        }
        
        mp[num]++;   
    }

  
    for (auto &p : result) {
        cout << p.first << " " << p.second << endl;
    }

    return 0;
}
