#include<iostream>
#include<unordered_map>
#include<vector>
using namespace std;
vector<int> FindThreeDigitEvenNumber(vector<int>digits){
    int n = digits.size();
    vector<int>ans;
    unordered_map<int , int>m;
    for(int i = 0 ; i < n ; i++){
        m[digits[i]]++;
    }
    for(int i = 100 ; i < 999 ; i=i+2){  // hame bus tin digit ka number chahiye esiliye hum 100 -> 999 tak loop chalayenge aur shirf even chahiye to bus even pr ittrate krenge
        int x = i;
        int a = x%10; // third digit will be stored
        x = x/10;
        int b = x%10; // second digit will be stored
        x /= 10;
        int c = x; // first digit will be stored
        if(m.find(a) != m.end()){ // if a is available 
                  m[a]--; // then decrese its frequency;
                  if(m[a] == 0){ //if frequency will be zero
            m.erase(a); // remoce it from map
        }
            if(m.find(b) != m.end()) // if b is available 
            m[b]--; // then decrese its frequency;
            if(m[b] == 0) //if frequency will be zero
            m.erase(b); // remoce it from map
                if(m.find(c) != m.end()){
                    ans.push_back(i); // jab sab digit mil gya to i ko push krdo...
                }
            m[b]++; // then increse the frequency of b. 
        }
        m[a]++;// then increse the  frequency of a  
    }

    return ans;
}
int main(){
    vector<int>digits{2,1,3,0};
    vector<int>result = FindThreeDigitEvenNumber(digits);
    for(int i = 0 ; i < result.size()  ; i++){
        cout<<result[i]<<" ";
    }
    return 0;
}