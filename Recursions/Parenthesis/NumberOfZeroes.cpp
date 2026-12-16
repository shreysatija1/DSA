// string generateZeros(int n) {
//   if(n==0){
//     return "";
//   }
//   return "0" + generateZeros(n-1);
// }

// void printZeros(int n) {
//   if(n==0){
//     return;
//   }
//  printZeros(--n);
//   cout<<0;
// }

// string generateZeros(int n, string s) {
//   if (n == 0) {
//     return s;
//   }
//   return generateZeros(n - 1, s + "0");
// }

// void generate(int n, string s) {
//   if (n == 1) {
//     cout << s + "0" << "\n";
//     cout << s + "1" << "\n";
//     return;
//   }
//   generate(n - 1, s + "0");
// }
