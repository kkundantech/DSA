#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int CompressedString(vector<char>&str){
    int count = 1;
    int index = 0;
    char prev = str[0];
    for(int i = 1 ; i < str.size(); ++i){
        if(str[i] == prev){
            count++;
        }else{
            str[index++] = prev; // store the data and increse by one 
            if(count>1){
                int start = index;
                while(count != 0){
                    str[index++] = (count % 10)+'0';
                    count /= 10;
                }
                reverse(str.begin() + start , str.begin() + index);
            }
            prev = str[i];
            count = 1;
        }
    }

   str[index++] = prev;
   if(count>1){
    int start = index;
    while (count != 0)
    {
        str[index++] = (count % 10)+'0';
        count /= 10;
    }
    reverse(str.begin() + start , str.begin() + index);
    
   }

    return index;
}
int main(){
    vector<char>s{'a','a','d','d','d','d','d','d','d','d' ,'d' , 'd','d' ,'d' ,'d'};
    int ans = CompressedString(s);
    cout<<"Compressed String: "<<ans<<endl;
    return 0;
}