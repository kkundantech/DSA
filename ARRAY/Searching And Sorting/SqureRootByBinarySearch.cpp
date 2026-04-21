#include<iostream>
using namespace std;
int FindSqureroot(int n , int target){
    int start = 0;
    int end = n;
    int mid = (start + end)/2;
    int ans = -1;
    while(start <= end){
        if(mid * mid == target){
            return mid;
        }else if(mid * mid > target){
            // left side.
            end = mid - 1;
        }else{
            // store and right side.
            start = mid + 1;
            ans = mid;
            }

            mid = (start + end ) / 2;
    }
    return ans;
}
int main(){
    int n;
    cout<<"Enter the limit here: " <<endl;
    cin >> n;
    int target;
    cout<<"Enter the number here: "<<endl;
    cin>>target;
    int squre = FindSqureroot(n , target);
    cout<<"squre root of "<<target<<" is " << squre  << endl;
    int precision;
    cout<<"Enter the precision value: " << endl;
    cin>>precision;
    double step = 0.1;
    double FinalAns = squre;
    for(int i = 0 ; i < precision ; i++){
        for(double j = FinalAns ; j * j < n ; j = j + step){
            FinalAns = j;
        }
        step = step / 10;
    }
    cout<<"Final Answer is: " << FinalAns;
}