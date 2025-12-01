#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

vector<pair<int,int>> mergeIntervals(vector<pair<int,int>> &intervals) {

 
    if (intervals.size() <= 1)
        return intervals;

    
    sort(intervals.begin(), intervals.end());

    vector<pair<int,int>> merged;
    merged.push_back(intervals[0]);

    for (int i = 1; i < intervals.size(); i++) {
        auto &last = merged.back();   
        auto &curr = intervals[i];    

       
        if (curr.first <= last.second) {
            last.second = max(last.second, curr.second);
        }
        else {
            merged.push_back(curr);  
        }
    }

    return merged;
}

int main() {
    vector<pair<int,int>> intervals = {{1,3}, {2,6}, {8,10}, {15,18}};

    vector<pair<int,int>> result = mergeIntervals(intervals);

    cout << "Merged intervals";
    for (auto &p : result)
        cout << p.first << " " << p.second << endl;

    return 0;
}
