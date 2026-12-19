class Solution {
public:
    bool canMeasureWater(int x, int y, int z) {
      if(x + y < z) return false;  // not possible

    //   if( x == z || y == z || x + y == z ) return true;  //init case
      return z%gcd(x, y) == 0;
    } 
    
    int gcd(int a, int b){
      if(b == 0) return a;
      return gcd(b, a % b);
    }
};