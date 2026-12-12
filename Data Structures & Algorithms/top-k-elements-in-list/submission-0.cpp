class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        // 1. الرقم هو المفتاح (Key) والعداد هو القيمة (Value)
        unordered_map<int, int> mp;
        for (int num : nums) {
            mp[num]++; 
        }

        // 2. نجمع كل رقم مع عداده في فيكتور لنتمكن من ترتيبهم
        vector<pair<int, int>> counts;
        for (auto& p : mp) {
            counts.push_back({p.first, p.second}); // {الرقم, العداد}
        }

        // 3. نرتب تنازلياً بحيث صاحب العداد الأكبر يكون في البداية
        sort(counts.begin(), counts.end(), [](pair<int, int>& a, pair<int, int>& b) {
            return a.second > b.second;
        });

        // 4. نأخذ الأرقام الموجودة من البداية حتى k فقط ونرجعها
        vector<int> result;
        for (int i = 0; i < k; i++) {
            result.push_back(counts[i].first);
        }

        return result;
    }
};
