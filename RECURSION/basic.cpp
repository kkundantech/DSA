// how recursion works with static variables
#include <iostream>
using namespace std;

//  very interesting example to understand how static variables work in recursion
int fun (int n){
    static int x = 0; 
    if(n > 0){
        x++;
        return fun(n - 1) + x; 
      
    }
    return 0; // base case when n is 0 or less
}

int fun2(int n){  //  it will return 0 for all n > 0 because x is not incremented before the return statement, so it remains 0 in all calls
    static int x = 0;
    if(n > 0){
        return fun2(n - 1) + x;
    }
    return 0;
}

//  with simple var without 
int fun3(int n){
    int x = 0; // non-static variable, reinitialized to 0 in every call
    if(n > 0){
        x++;
        return fun3(n - 1) + x; // recursive call with n-1 and adding x
    }
    return 0; // base case when n is 0 or less
}

// with global variable
int x = 0; // 
int fun4(int n,int x){
    if(n > 0){
        x++;
        return fun4(n - 1) + x; 
    }
    return 0; 
}

int main(){
    int result = fun(5); // calling the function with n=5
    int result2 = fun2(5); // calling the second function with n=5
    int result3 = fun3(5); // calling the third function with n=5
    int result4 = fun4(5); // calling the fourth function with n=5
    cout << "Result: " << result << endl; // output the result
    cout << "Result2: " << result2 << endl; // output the result of fun2
    cout << "Result3: " << result3 << endl; // output the result of fun3
    cout << "Result4: " << result4 << endl; // output the result of fun4
    return 0;
}