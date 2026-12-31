bool isvowel( char x){
    if(x == 'a' || x=='e' || x=='i' || x=='o' || x=='u' || x=='A'|| x == 'E' || x=='I' || x=='O' || x=='U' ){
        return true;
    }
    else
    return false;
}


class Solution {
public:
    string reverseVowels(string s) {
        
        int i =0;
        int j =s.size()-1;
        while(i<j){
            if(! isvowel(s[i])){
               i++;
            }
            else if(! isvowel(s[j]))
            j--;
            else{
            swap(s[i],s[j]);
      i++;
      j--;
            }
        }
        return s;
    }
};