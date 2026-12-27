class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        int n = heights.size();
        stack<int> st; // يخزن الفهارس (Indices) بترتيب تصاعدي للارتفاعات
        int maxArea = 0;

        // نمر حتى i == n لنضع عموداً وهمياً بارتفاع 0 في النهاية لتفريغ الستاك
        for (int i = 0; i <= n; i++) {
            int currentHeight = (i == n) ? 0 : heights[i];

            // طالما العمود الحالي أقصر من العمود في قمة الستاك، نحسب مساحة المستطيل الذي انتهى
            while (!st.empty() && currentHeight < heights[st.top()]) {
                int h = heights[st.top()];
                st.pop();

                // حساب العرض بين الحد الأيمن (i) والحد الأيسر (st.top() الجديد)
                int width = st.empty() ? i : (i - st.top() - 1);
                
                maxArea = max(maxArea, h * width);
            }

            st.push(i);
        }

        return maxArea;
    }
};
