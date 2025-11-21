#include<iostream>
using namespace std;
int countways(int numstair){
	if (numstair == 0) { return 1; }
    if (numstair < 0) { return 0; }
    return countways(numstair-1) + countways(numstair-2);
}
int main(){
	int n = 4;
    cout<<"number of ways to"<<n<<"steps is:"<<countways(n)<<endl;
    return 0;
}
