class MinStack {
private:
    stack<int> st;    // الستاك الأساسي لتخزين جميع العناصر
    stack<int> minSt; // الستاك المساعد لتخزين أصغر قيمة في كل مرحلة

public:
    MinStack() {
        // المُنشئ (Constructor) لا يحتاج لأي إعدادات إضافية هنا
    }
    
    void push(int val) {
        st.push(val);
        
        // إذا كان ستاك الأصغر فارغاً، أو القيمة الجديدة أصغر/تساوي القمة الحالية
        if (minSt.empty()) {
            minSt.push(val);
        } else {
            minSt.push(min(val, minSt.top()));
        }
    }
    
    void pop() {
        // نحذف من الستاكين معاً للحفاظ على التزامن بينهما
        st.pop();
        minSt.pop();
    }
    
    int top() {
        return st.top();
    }
    
    int getMin() {
        return minSt.top();
    }
};
