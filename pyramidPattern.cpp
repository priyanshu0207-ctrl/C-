// #include<iostream>
// using namespace std;
// int main(){
// int n=8;
// for(int i=0;i<n;i++){
//     for(int j=0;j<n-i-1;j++){
//         cout<<" ";
//     }
//     for(int j=1;j<=i+1;j++) {
// cout<<j;
//     }
//     for(int j=i;j>=1;j--){
//         cout<<j;
//     }
//     cout<<endl;
// }
//     return 0;
// }

// #include<iostream>
// using namespace std;
// int main(){
// int n=4;
// for(int i=0;i<n;i++){
//     for(int j=0;j<n-i-1;j++){
//         cout<<" ";
//     }
//     cout<<"*";
//     if(i!=0){
//         for(int j=0;j<2*i-1;j++){
//             cout<<" ";
//         }
//       cout<<"*";
//     }
//     cout<<endl;
// }
//     return 0;
// }

// #include<iostream>
// using namespace std;
// int fact(int n){
//     int fact=1;
//     for(int i=1;i<=n;i++){
//         fact*=i;
//     }
//     return fact;
// }
// int main(){
// cout<<fact(5)<<endl;
// cout<<fact(11)<<endl;
//     return 0;
// }

// #include<iostream>
// using namespace std;
// int main(){

// int num;
// int SumDigit=0;
// cin>>num;
// int last;
// while(num>0){
//     last=num%10;
//     num=num/10;
//     SumDigit+=last;
// }
// cout<<SumDigit<<endl;
//     return 0;
// }

// #include<iostream>
// using namespace std;
// int fact(int n){
// int fact=1;
// for(int i=1;i<=n;i++){
//     fact=fact*i;
// }
// return fact;
// }
// int nCr(int n,int r){
//     int fact_n=fact(n);
//     int fact_r=fact(r);
//     int fact_nmr=fact(n-r);
//     return fact_n/(fact_r*fact_nmr);
// }
// int main(){
// int n,r;
// cin>>n>>r;
// cout<<nCr(n,r)<<endl;
//     return 0;
// }

// #include<iostream>
// using namespace std;
// int main(){
// int i,j,n;
// cout<<"Enter n:";
// cin>>n;

// for(i=0;i<n;i++){
//     char ch='A';
//     for(j=0;j<n;j++){
//         cout<<ch<<" ";
//          ch++;
//     }
   
//     cout<<endl;
// }
// return 0;
// }

#include<iostream>
using namespace std;
int main(){
int i,j,n;
cin>>n;
for(i=0;i<n;i++){
    for(j=0;j<n-i-1;j++){
        cout<<" ";
    }
    for(j=0;j<i;j++){
        cout<<"*";
    }
    cout<<endl;
}
return 0;
}