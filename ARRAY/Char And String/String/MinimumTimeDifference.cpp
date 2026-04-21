#include<iostream>
#include<string>
#include<limits.h>
#include<algorithm>
#include<vector>
using namespace std;
int FindMinimunTime(vector<string>timePoint){
    vector<int>minute;
    for(int i = 0 ; i< timePoint.size() ; i++){
        string current  = timePoint[i];  // it will give us current value of time point 

        int hours = stoi(current.substr(0,2));
        int mint = stoi(current.substr(3,2));
        int totalmint = hours * 60 + mint;
        minute.push_back(totalmint);  // finally we calculated mint and pushback into the minute array;

    }

    sort(minute.begin() , minute.end()); // we sorted  the Array

    int mini = INT_MAX;
    int n = minute.size();
    for(int i = 0 ; i < n - 1 ; i++){   // minute.size()-1 krne ka mtlb ye hai ki humlog i-1 se i ko minus krenge
    int diff = minute[i+1] - minute[i];
    mini = min(mini,diff);
    }

    int lastdiff = (minute[0] + 1440) - minute[n-1];   // mltb humlog last ko  ghta rhe hai 
    int fristdiff  = minute[n-1]  - minute[0]; // humlog frist ko ghata rhe hai.
    int totaldiff = min(lastdiff,fristdiff);  // dono ka min value liya  
    mini = min(mini,totaldiff); // aur sare element ke min valuse se compare kr diya

    return mini;
}
int main(){
    vector<string>timePoint{"00:00" , "23:59" , "00;00"}; // {"23:59" , "00:00"}
    int res = FindMinimunTime(timePoint);
    cout<<"minimum difference is: "<< res;
    return 0;
}
