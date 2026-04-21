#include<iostream>
#include<vector>
#include<string.h>
#include<limits.h>
using namespace std;
int  BestClosingTime(string cus){
    int n = cus.length(); // length of string 
    vector<int>preSum(n+1);
    vector<int>suffSum(n+1);

    //find prefix sum for 'N'
    preSum[0] = 0;
    for(int i = 0 ; i < n  ; i++){
        preSum[i+1] = preSum[i] + ((cus[i] == 'N')?1:0);
    }

    // find suffix sum for 'Y'

    suffSum[n] = 0;
    for(int i  = n-1 ; i>= 0 ; i--){
        suffSum[i] = suffSum[i+1] + ((cus[i] == 'Y')?1:0);
    }

    // Add both 

    for(int i = 0 ; i < preSum.size() ; i++){
        preSum[i] = preSum[i] + suffSum[i];
    }
 //  find the number who has less value ..

    int mini = INT_MAX;
    for(int i = 0 ; i < preSum.size(); i++){
        if(preSum[i] < mini){
            mini  = min(mini , preSum[i]);
        }
    }
// now we will return the particaular index

for(int i = 0 ; i < preSum.size() ; i++){
   if(preSum[i] == mini){
       return i;
        break;
   }
}


return n;

}
int  main(){
    string cus = "YYYYY";
    int ans = BestClosingTime(cus);
    cout<<ans;
   return 0;
}