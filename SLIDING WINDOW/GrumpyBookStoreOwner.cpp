#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int>Customer{1}; //{1,0,1,2,1,1,7,5}
    vector<int>Grumpy{0};//{0,1,0,1,0,1,0,1,}
    int minute = 1; // 3
    // Find previous loss...
    int n = Customer.size();
    int prevLoss = 0;
    for(int i =  0 ; i < minute ;i++){
        if(Grumpy[i] == 1){
            prevLoss = prevLoss+Customer[i];
        }
    }
    int maxLoss = prevLoss;
    int maxInd = 0;
    int i = 1;
    int j = minute;
    while(j<n){
        int currLoss = prevLoss;
        if(Grumpy[j] == 1){
            currLoss = currLoss + Customer[j];
        }
        if(Grumpy[i-1] ==1) currLoss = currLoss - Customer[i-1];

        if(maxLoss < currLoss){
            maxLoss = currLoss;
            maxInd = i;
        }
        prevLoss = currLoss;
        i++;
        j++;
    }
    //Filling 0s in the grimpy array window
    for(int i = maxInd ; i < maxInd + minute ; i++){
        Grumpy[i] = 0;
    }
    //Sum of satification 
    int sum = 0;
    for(int i = 0 ; i < n ; i++){
        if(Grumpy[i] == 0){
            sum = sum+ Customer[i];
        }
    }
    cout<<sum;
    return 0;
}