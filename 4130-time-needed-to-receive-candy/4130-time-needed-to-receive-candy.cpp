class Solution {
public:
    int candyDistribution(int numAdults, int numChildren) {
        return min(numChildren/8,(numAdults+numChildren)/12)*5;
    }
};