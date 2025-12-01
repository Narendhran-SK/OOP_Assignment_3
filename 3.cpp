#include <iostream>
#include <vector>
#include <unordered_map>
#include <queue>
using namespace std;

vector<int> topKFrequent(vector<int>& nums, int k) {
    unordered_map<int, int> freq;   

    
    for (int n : nums)
        freq[n]++;

    
    priority_queue<pair<int,int>> pq;

    for (auto &p : freq) {
        pq.push({p.second, p.first});
    }

    vector<int> result;

   
    while (k-- > 0 && !pq.empty()) {
        result.push_back(pq.top().second);
        pq.pop();
    }

    return result;
}

int main() {
    vector<int> nums = {1,1,1,2,2,3,3,3,3,4};
    int k = 2;

    vector<int> ans = topKFrequent(nums, k);

    cout << "Top " << k << " frequent elements:\n";
    for (int x : ans)
        cout << x << " ";
    cout << endl;

    return 0;
}
