#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    void solve(int targetBacha, int index, vector<int>& sikke, 
               vector<int>& jeb, vector<vector<int>>& ans) {
        
        // Agar target 0 ho gaya, matlab jeb mein jo pada hai woh perfect answer hai
        if (targetBacha == 0) {
            ans.push_back(jeb);
            return;
        }

        // Current sikke se lekar aage ke saare sikke try karo
        for (int i = index; i < sikke.size(); i++) {
            
            // Agar sikka bache hue target se bada hai, toh try karne ka fayda hi nahi
            if (sikke[i] > targetBacha) {
                break; // List sorted hai, iske aage ke saare aur bade honge
            }

            // 1. Jeb mein sikka daalo
            jeb.push_back(sikke[i]);

            // 2. Aage jao. 'i' pass kiya taaki yeh sikka dubara use ho sake
            solve(targetBacha - sikke[i], i, sikke, jeb, ans);

            // 3. Wapas aate waqt sikka jeb se nikaalo taaki agla try ho sake
            jeb.pop_back();
        }
    }

    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        // Pehle chote se bada sort karlo, taaki jab number bada ho toh seedha ruk sakein
        sort(candidates.begin(), candidates.end());
        
        vector<vector<int>> ans;
        vector<int> jeb;
        
        // 0 index se shuru karo, target pura bacha hai
        solve(target, 0, candidates, jeb, ans);
        
        return ans;
    }
};


        

