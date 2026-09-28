//jitni line hai vo outer loop print krega..or har line mein jo kaam krna hai vo inner loop print krega
// #include<iostream>
// using namespace std;
// int main(){
    
// for(int i=1;i<=4;i++){
//     char ch='A';
//     for(int j=1;j<=4;j++){
//         cout<<ch;
//         ch++;
//     }
//     cout<<endl;
// }
//     return 0;
// }

// #include<iostream>
// using namespace std;
// int main(){
//     int num=1;
    
// for(int i=1;i<=3;i++){
    
//     for(int j=1;j<=3;j++){
//         cout<<num<<" ";
//         num++;
//     }
//     cout<<endl;
// }

//     return 0;
// }

// #include<iostream>
// using namespace std;
// int main(){
//        char ch='A';
// for(int i=1;i<=4;i++){
 
//     for(int j=1;j<=4;j++){
//         cout<<ch<<" ";
//         ch++;
//     }
//     cout<<endl;
// }
//     return 0;
// }

// #include<iostream>
// using namespace std;
// int main(){
    
    
// for(int i=0;i<=3;i++){
    
//     for(int j=0;j<=i+1;j++){
//         cout<<"*"<<" ";
        
//     }
//     cout<<endl;
// }

//     return 0;
// }

// #include<iostream>
// using namespace std;
// int main(){
    
//     char ch='A';
// for(int i=1;i<=4;i++){
  
//     for(int j=1;j<=i;j++){
//         cout<<ch<<" ";
       
//     }
//     ch++;
//     cout<<endl;
// }

//     return 0;
// }


// #include<iostream>
// using namespace std;
// int main(){
  
// for(int i=1;i<=4;i++){
     
//     for(int j=1;j<=i;j++){
// cout<<j<<" ";
//     }
   
//     cout<<endl;
// }
//     return 0;
// }

// #include<iostream>
// using namespace std;
// int main(){
// for(int i=0;i<4;i++){
//     for(int j=i+1;j>0;j--){
//         cout<<j<<" ";
//     }
//     cout<<endl;
// }
//     return 0;
// }

#include<iostream>
using namespace std;
int main(){
    int num=1;
for(int i=1;i<=4;i++){
    for(int j=1;j<=i;j++){
cout<<num<<" ";
num++;
    }
    cout<<endl;
}
    return 0;
}


#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
for(int i=0;i<n;i++){
    for(int j=0;j<i;j++){
        cout<<" ";
    }
    for(int j=0;j<n-i;j++){
        cout<<i+1;
    }
    cout<<endl;
}
    return 0;
}