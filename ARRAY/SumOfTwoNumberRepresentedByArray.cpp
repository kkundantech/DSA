#include<iostream>
#include<string.h>
#include<algorithm>
#include<vector>
using namespace std;

string SumOfTwoNumber(int a[] ,int n, int b[],int m){
    int carry = 0;
    string result;
    int i = n-1;
    int j = m-1;
    //case 1. when size of array is same ; 
    while(i>=0 && j>=0){
        int mainValue = a[i] + b[j] + carry;
        int ans = mainValue % 10;
        result.push_back(ans + '0'); // convert string into number.
        carry = mainValue / 10;
        i--;
        j--;
    }

    //case 2. when size of array  a is greter than arry b; 
    while(i>=0){
        int mainValue = a[i] + 0 + carry;
        int ans = mainValue % 10;
        result.push_back(ans + '0'); // convert string into number.
        carry = mainValue / 10;
        i--;
        j--;
    }

    //case 3. when size of array b is greater than array a; 
    while(j>=0){
        int mainValue = 0 + b[j] + carry;
        int ans = mainValue % 10;
        result.push_back(ans + '0'); // convert string into number.
        carry = mainValue / 10;
        i--;
        j--;
    }
    // if caryy is available..
    if(carry){
        result.push_back(carry + '0');
    }
    // If question ask for retrun type should be in the string 
    // then last zero have to remove from the string.
    int k = result.size() - 1;
    while(result[k] == '0'){
        result.pop_back();
    }
    
    reverse(result.begin() , result.end()); // now reverse the string 
    return result;


}

 

// optamize than uper function -> we can more optmiaze
string calc_Sum(vector<int>& arr1, vector<int>& arr2) {
    
        int i = arr1.size() - 1;
        int j = arr2.size() - 1;
        int carry = 0;
        string result;
        while (i >= 0 || j >= 0 || carry) {
            int a = (i >= 0) ? arr1[i--] : 0;
            int b = (j >= 0) ? arr2[j--] : 0;

            int ans = a + b + carry;

            result.push_back((ans % 10) + '0');
            carry = ans / 10;
        }
        int k = result.size();
        while(result[k] == '0'){
            result.pop_back();
        }
        reverse(result.begin(), result.end());
        return result;

    }


int main(){
    int a[] = {0,9,0,0,3,5};
    int n = sizeof(a)/sizeof(int);

    int b[] = {0,0,0,2,2,7};
    int m = sizeof(b)/sizeof(int);

    string ans = SumOfTwoNumber(a,n,b,m);

    cout<<"Sum of Both Array is "<<ans<<endl;
    return 0;
}