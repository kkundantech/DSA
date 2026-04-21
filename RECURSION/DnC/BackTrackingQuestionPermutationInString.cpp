 #include<iostream>
 using namespace std;
 void PrintPermutationString(string &str ,int i){   // agr yaha pass by value bhi send kre to sahi ans but 
   if(i >= str.length()){ // humlog backtracking sikh rhe hai to pass by reference krna padhega n....
      cout<<str<<"   ";
      return;
   }

   for(int j = i ; j < str.length() ; j++){
      // swaping ...
      swap(str[i] , str[j]);
      // recursion call ...
      PrintPermutationString(str , i+1);
      // backtracking ...
      swap(str[i],str[j]); // ye fir se parameter(input ya "abc" samjh bhai) ko same kr dega upadte hone ke bad bhi
      
   }
 }
 int main(){
    string str = "abc";
    int i = 0;
    PrintPermutationString(str,i);
    return 0;
 }