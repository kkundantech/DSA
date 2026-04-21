#include<iostream>
#include<string>
#include<limits.h>
using namespace std;
int myAtio(string s){
    int num  = 0;
    int sign = 1; //  positive
    int i = 0;

    while(s[i] == ' '){
        i++;
    }

    while(i < s.size() && (s[i] == '-' || s[i] == '+')){
        sign = s[i] == '+' ? 1 : -1;
        i++;
    }

    while(i < s.size() && isdigit(s[i])){  // isdigit is function it gives real digit.
    // out of bond condition 
    if(num>INT_MAX/10 || (num < INT_MAX/10 && S[i] > '7')){
        return sign == '+' ? INT_MAX:INT_MIN;
    }
        num = num * 10 + (s[i] - '0');
        i++;
    }

    return sign*num;
}
int main(){
    string s;
    getline(cin,s);

    int ans = myAtio(s); // atio is a function which convert string into integer
    cout<<"Ans: "<<ans<<endl;
    return 0;
}