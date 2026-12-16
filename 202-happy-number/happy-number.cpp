class Solution {

    bool check(int num, unordered_set<int> &st)
    {
        
        if(num == 1)
        {
            return true;
        }          
        
        if (st.find(num) != st.end()) return false;

        st.insert(num);

        int sum =0;
        while( num >0)
        {
            sum += (num%10)*(num%10);
            num = num/10;
        }
        return check(sum, st);
    }
public:
    bool isHappy(int n) {

        unordered_set<int> st;

        return   check(n,st);
        
    }
};