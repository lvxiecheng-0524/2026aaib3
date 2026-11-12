// week10-3.cpp學習計劃 Math 第2題
// LeetCode 1491. Average Salary Excluding the Minimum and Maximum Salary
// 把最高薪水，最低薪水扣掉，剩下加總平均
class Solution {
public:
    double average(vector<int>& salary) {
        double total = 0;                 // 總薪水
        int M = salary[0], m = salary[0]; // 總薪水
        for (int now : salary) {          // 用迴圈，逐一查看薪水
            if (now > M)
                M = now;
            if (now < m)
                m = now;
            total += now; // 把薪水加進total
        }
        return (total - M - m) / (salary.size() - 2);
        // return total / salary.size();錯，
    }
};
