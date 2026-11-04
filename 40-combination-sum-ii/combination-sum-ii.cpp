#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    void solve(int targetbachha, int index, vector<int>& coin, 
               vector<int>& jeb, vector<vector<int>>& ans) {
        
        if (targetbachha == 0) {
            ans.push_back(jeb);
            return;
        }

        for (int i = index; i < coin.size(); i++) {
            // Target se bada number aate hi aage ke sab chhod do
            if (coin[i] > targetbachha) {
                break;
            }

            // Galti theek ki: 'coin[i] > index' ki jagah 'i > index'
            if (i > index && coin[i] == coin[i - 1]) {
                continue;
            }

            jeb.push_back(coin[i]);

            // Call ka order parameter list ke exact hisaab se
            solve(targetbachha - coin[i], i + 1, coin, jeb, ans);

            // Galti theek ki: pop_back() bina argument ke
            jeb.pop_back();
        }
    }

    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        sort(candidates.begin(), candidates.end());
        vector<vector<int>> ans;
        vector<int> jeb;

        solve(target, 0, candidates, jeb, ans);

        return ans; // Galti theek ki: ans return kiya
    }
};




