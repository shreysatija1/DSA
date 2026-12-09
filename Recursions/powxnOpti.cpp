class Solution {
public:
  double myPow(double x, int n) {
    // your code goes here
    if (n == 0) {
      return 1;
    }
    if (n < 0) {
      x = 1 / x;
      n = -n;
    }
    if (n / 2 == 0) {
      return x;
    }
    if (n % 2 == 0) {
      double temp = myPow(x, n / 2);
      return temp * temp;
    } else {

      double temp = myPow(x, n / 2);
      return x * temp * temp;
    }
    /*
        if (n < 0) {
          if (n / 2 == 0) {
            return 1 / x;
          }
          if (n % 2 == 0) {
            return myPow(x, n / 2) * (myPow(x, n / 2));
          } else {
            return 1 / x * myPow(x, n / 2) * (myPow(x, n / 2));
          }
        }
    */

    return 1;
  }
};
