#include<iostream>
#include<vector>
#include<set>
using namespace std;
vector<int> CommonElement(vector<int>a,vector<int>b,vector<int>c){
    vector<int>finalans;
    set<int>ans;  // ye duplicate value nhi leta hai
    int i , j ,k;
    i=j=k = 0;

    while( i < a.size() && j < b.size() && k < c.size()){
        if(a[i] == b[j] && b[j] == c[k]){
            ans.insert(a[i]);
            i++;
            j++;
            k++;
        }else if(a[i]<b[j]){  // chhota hai to aage badho.
            i++;
        }else if(b[j]<c[k]){  // same as a.
            j++;
        }else{
            k++;
        }
    }

        for(auto i : ans){   // ek type ka loop hai ye.
            finalans.push_back(i);
        }
        // for(int i = 0 ; i < ans.size() ;i++){
        //     finalans.push_back(ans(i));
        // }

        return finalans;

}
int main(){
    vector<int>a{1 , 5 , 10 ,11, 20 , 40 , 80};
    vector<int>b{6,7,11,20,80,100};
    vector<int>c{3,4,11,15,20,30,70,80,120};

    // vector<int>a{3,3,3};
    // vector<int>b{3,3,3};
    // vector<int>c{3,3,3};
   
        vector<int>getvector = CommonElement(a,b,c);  // like this we can call function in  vector.
        // vector<int> getvector = CommonElement(a, b, c);

        for(int i = 0 ; i < getvector.size(); i++){
            cout<<getvector[i]<<" ";
        }
    return 0;
}
