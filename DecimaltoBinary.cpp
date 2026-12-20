// #include<iostream>
// using namespace std;
// int main(){
// int DecNum;
// cin>>DecNum;
// int ans=0;
// int pow=1;   //10^0
// int rem;
// while(DecNum>0){
// rem=DecNum%2;
// DecNum=DecNum/2;
// ans+=(rem*pow);
// pow=pow*10;
// }
// cout<<ans<<endl;
//     return 0;
// }

//by making function
#include<iostream>
using namespace std;

int DectoBin(int n){

int ans=0;
int pow=1;   //10^0
int rem;
    while(n>0){
rem=n%2;
n=n/2;
ans+=(rem*pow);
pow=pow*10;
}
return ans;
}
int main(){
cout<<DectoBin(100)<<endl;
    return 0;
}

//bin to decimal
#include<iostream>
using namespace std;
int BintoDec(int n){
    int ans=0;
    int pow=1;//2^0
    int rem;
    while(n>0){
        rem=n%2;
        n=n/10;
        ans+=(rem*pow);
        pow=pow*2;
    }
    return ans;
}
int main(){
cout<<BintoDec(10101)<<endl;
    return 0;
}