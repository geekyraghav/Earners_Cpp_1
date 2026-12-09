class Solution {
public:
    // Method 3
    int sumOfSquares(int n){
        int sq = 0;
        while(n != 0){
            int ld = n%10;
            sq += (ld*ld);
            n /= 10;
        }
        return sq;
    }
    bool isHappy(int n) {
        while(n != 1 && n != 4){
            n = sumOfSquares(n);
        }
        return (n == 1);
    }

    // // Method 2
    // int sumOfSquares(int n){
    //     int sq = 0;
    //     while(n != 0){
    //         int ld = n%10;
    //         sq += (ld*ld);
    //         n /= 10;
    //     }
    //     return sq;
    // }
    // bool isHappy(int n) {
    //     int slow = n, fast = n;
    //     while(fast != 1){
    //         slow = sumOfSquares(slow);
    //         fast = sumOfSquares(sumOfSquares(fast));
    //         if(slow == fast && fast != 1) return false;
    //     }
    //     return true;
    // }

    // // Method 1
    // int sumOfSquares(int n){
    //     int sq = 0;
    //     while(n != 0){
    //         int ld = n%10;
    //         sq += (ld*ld);
    //         n /= 10;
    //     }
    //     return sq;
    // }
    // bool isHappy(int n) {
    //     unordered_set<int> set;
    //     while(n != 1){
    //         if(set.contains(n)) return false;
    //         set.insert(n);
    //         n = sumOfSquares(n);
    //     }
    //     return true;
    // }
};
