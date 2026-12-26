class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        //sort(bulbs.begin(),bulbs.end());
        set<int> on;
        for (int x : bulbs)
            if (!on.erase(x))
                on.insert(x);
        return {on.begin(), on.end()};
    }
};