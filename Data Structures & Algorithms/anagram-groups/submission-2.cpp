class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        // خريطة تجمع الكلمات المتشابهة مباشرة تحت نفس المفتاح المرتب
        unordered_map<string, vector<string>> mp;

        // حلقة واحدة فقط للمرور على كل الكلمات
        for (string& s : strs) {
            string sorted_s = s;
            sort(sorted_s.begin(), sorted_s.end()); // ترتيب الكلمة لتصبح هي المفتاح
            
            mp[sorted_s].push_back(s); // إضافة الكلمة الأصلية لمجموعتها فوراً
        }

        // نقل المجموعات إلى النتيجة النهائية
        vector<vector<string>> result;
        for (auto& pair : mp) {
            result.push_back(pair.second);
        }

        return result;
    }
};
