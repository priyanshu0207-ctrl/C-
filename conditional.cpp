// #include<iostream>
// using namespace std;
// int main(){
// int x;
// cout<<"Enter no.:"<<endl;
// cin>>x;
// if(x%2==0){
//     cout<<"x is even"<<endl;
// }
// else{
//     cout<<"x is odd"<<endl;
// }
//     return 0;
// }

// #include<iostream>
// using namespace std;
// int main(){
// int x;
// cout<<"Enter no.:"<<endl;
// cin>>x;
// if(x>=0){
//     cout<< x <<endl;
// }
// else{
//     cout<<-(x)<<endl;
// }
//     return 0;
// }

// #include<iostream>
// using namespace std;
// int main(){
// int x;
// cout<<"Enter x:"<<endl;
// cin>>x;
// if(x%5==0){
//     if(x%3==0){
//         cout<<"No. is div by both"<<endl;
//     }else{
//     cout<<"No. is not div by 3"<<endl;
//     }
// }
// else{
//     cout<<"No. is not div by both of them"<<endl;
// }

//     return 0;
// }

// #include<iostream>
// using namespace std;
// int main(){
//     int a,b,c;
// cout<<"Enter sides of a triangle:"<<endl;
// cin>>a>>b>>c;
// if(a+b>c){
//     if(b+c>a){
//         if(a+c>b){
//             cout<<"Are the sides of a triangle"<<endl;
//         }else{
//         cout<<"Are not the sides of a triangle"<<endl;
//     }}
//     else{
//     cout<<"Are not the sides of a triangle"<<endl;
// }}
// else{
//     cout<<"Are not the sides of a triangle"<<endl;
// }

//     return 0;
// }

// #include<iostream>
// using namespace std;
// int main(){
// int a,b,c;
// cout<<"Enter three no.:"<<endl;
// if(a>b&&a>c){
//     cout<<"A is greatest";
// }    
// else if(a>b&&)
// return 0;

// }

// #include<iostream>
// using namespace std;
// int main(){
//     int count=1;
//     int n;
// cout<<"Enter no.:"<<endl;
// cin>> n ;
//     while(count<=n){
//         cout<<count<<endl;
//         count++;
//     }
//     return 0;
// }

// #include<iostream>
// using namespace std;
// int main(){
// int count=1,sum=0;
// int n;
// cout<<"Enter n:"<<endl;
// cin>>n;
// for(int count=1;count<=n;count++){
//     sum=sum+count;
// }
// cout<<sum<<endl;
//     return 0;
// }

// #include<iostream>
// using namespace std;
// int main(){
// int n;
// int Oddsum=0;
// cout<<"Enter n:"<<endl;
// cin>>n;
// for(int i=1;i<=n;i++){
//     if(i%2!=0){
//         Oddsum+=i;
//     }
// }
// cout<<Oddsum<<endl;
//     return 0;
// }

// #include<iostream>
// using namespace std;
// int main(){

// int n=6;
// int i=1;
// do{
//     cout<<i<<endl;
//     i++;
// }while(i<=n);
//     return 0;
// }

// #include<iostream>
// using namespace std;
// int main(){
// int n;
// cout<<"Enter n:"<<endl;
// cin>>n;
// bool isPrime=true;
// for(int i=2;i<=(n-1);i++){
//     if(n%i==0){
//         isPrime=false;
//         break;
//     }
// }
// if(isPrime=true){
// cout<<"Prime no."<<endl;}
// else{
//     cout<<"Non Prime"<<endl;
// }
//     return 0;
// }


#include<iostream>
#include<math.h>
using namespace std;
int main(){
int n;
cout<<"Enter n:"<<endl;
cin>>n;
bool isPrime=true;
for(int i=2;i<=sqrt(n);i++){
    if(n%i==0){
        isPrime=false;
        break;
    }
}
if(isPrime==true){
cout<<"Prime no."<<endl;}
else{
    cout<<"Non Prime"<<endl;
}
    return 0;
}