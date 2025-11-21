#include<iostream>
#include<string>
using namespace std;
bool isprime(int n){
	if(n==2 || n==3 || n==5 || n==7){
		return true;
	}
	return false;
}
bool iseven(int n){
	if(n%2==0){
		return true;
	}
	return false;
}
bool isGoodNumber(const string&s, int index=0){
	 if (index== s.length()){ 
	 return 1; 
	 }
    if (index%2==0)
    {
        return iseven(int(s[index])-48) && isGoodNumber(s,index+1);
    }
    else
    {
        return isprime(int(s[index])-48) && isGoodNumber(s,index+1);
    }
}
int main()
{
    string digit_strings[]={"02468", "23478", "224365"};
    for (string digits : digit_strings)
    {
        bool is_good = isGoodNumber(digits, 0);
        cout<<"Digit string: "<<digits<<" is "<<(is_good ? "good" : "not good")<<endl;
    }
    return 0;
}
