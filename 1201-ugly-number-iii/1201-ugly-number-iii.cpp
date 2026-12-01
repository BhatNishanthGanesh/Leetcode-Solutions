class Solution {
public:
    long long gcd(long long x,long long y){
        return y==0?x:gcd(y,x%y);
    }
    long long lcm(long long x,long long y){
        return x/gcd(x,y)*y;
    }
    int nthUglyNumber(int n, int a, int b, int c) {
        long long A=a,B=b,C=c;
        long long ab=lcm(A,B),ac=lcm(A,C),bc=lcm(B,C),abc=lcm(ab,C);
        long long l=1,h=2e9;
        while(l<h){
            long long mid=l+(h-l)/2;
            long long cnt=mid/A + mid/B + mid/C - mid/ab - mid/bc - mid/ac + mid/abc;
            if(cnt>=n) h=mid;
            else{
                l=mid+1;
            }
        }
        return (int)l;
    }
};