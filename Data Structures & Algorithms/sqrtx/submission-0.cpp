class Solution {
public:
    int mySqrt(int x) {
        long long sqrt = 0;
        long long diff = 3;
        long long count = 1;

        while(count <= x)
        {
            count += diff;
            diff += 2;
            sqrt++;
        }

        return sqrt;
    }
};