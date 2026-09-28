// // #include<iostream>
// // #include<climits>
// // using namespace std;
// // int main(){
// // int arr[5]={22,3,4,-4,-1};
// // int smallest=INT_MAX;
// // int largest=INT_MIN;
// // for(int i=0 ;i<5;i++){
// //     if(arr[i]<smallest){
// //         smallest=arr[i];
// //     }
// //     largest=max(arr[i],largest);
// // }
// // cout<<smallest<<endl;
// // cout<<largest<<endl;
// //     return 0;
// // }


// //Linear Search
// // #include<iostream>
// // using namespace std;
// // int main(){
// // int arr[5]={2,3,5,6,7};
// // int target=5;
// // int index=-1;
// // for(int i=0;i<5;i++){
// //    if(arr[i]==target){
      
// //       index=i;
// //       break;
// //    }
// // }
// // cout<<index<<endl;
// //    return 0;
// // }

// //Reverse array
// // #include<iostream>
// // using namespace std;
// // int main(){
// //    int arr[5]={2,3,5,6,7};
// //    for(int i=4;i>=0;i--){
// //       cout<<arr[i]<<" ";
// //    }

// //    return 0;
// // }

// //Reverse using 2 pointer
// #include<iostream>
// using namespace std;
// int main(){
// int arr[5]={4,5,6,3,2};
// int start=0;
// int end=4;
// while(start<end){
//    swap(arr[start],arr[end]);
//    start++;
//    end--;
// }
// for(int i=0;i<5;i++){
//    cout<<arr[i]<<" ";
// }
//    return 0;
// }

// #include <iostream>
// using namespace std;

// // Structure Example
// struct StructureExample {
//     int x; // PUBLIC by default
// };

// // Class Example
// class ClassExample {
//     int y; // PRIVATE by default
// public:
//     void setY(int val) { y = val; }
//     int getY() { return y; }
// };

// int main() {
//     StructureExample s;
//     s.x = 10; // Accessible directly
//     cout << "Structure member: " << s.x << endl;

//     ClassExample c;
//     // c.y = 20; // ERROR: 'y' is private!
//     c.setY(20);  // Accessible via public method
//     cout << "Class member (via getter): " << c.getY() << endl;

//     return 0;
// }

//Array of object
#include<iostream>
#include<string.h>
class Employee{
string name;
int id;
public:
void getdata();
void putdata();
}
