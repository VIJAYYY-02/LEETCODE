class Solution {
public:
    int distributeCandies(vector<int>& candyType) {
        int n = candyType.size();
       
        unordered_set<int>s;
        for(auto it : candyType){
            s.insert(it);
        }
        int x = s.size();
       return min(n/2, x);
    }
};