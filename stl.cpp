// #include<iostream>
// #include<array>
// using namespace std;

// int main(){
//     int basic[3] = {1, 2, 3};

//     array<int,4> a = {1,2,3,4};

//     int size = a.size();

// for(int i=0; i<size;i++){
//     cout<<a[i]<<endl;
// }
// cout << "Element of Second Index-->" <<a.at(3) <<endl;
// cout << "Empty or Not-->"<<a.empty()<<endl;

// cout << "First Element-->"<<a.front()<<endl;
// cout << "Last Element-->"<<a.back()<<endl;

// } 

// VECTOR

#include<iostream>
#include<vector>

using namespace std;
int main(){
    vector<int> v; 
    cout<<"capacity-->"<< v.capacity()<<endl;
    v.push_back(1);
    cout<<"capacity-->"<< v.capacity()<<endl;
    v.push_back(2);
    cout<<"capacity-->"<< v.capacity()<<endl;
    v.push_back(3);
    cout<<"capacity-->"<< v.capacity()<<endl;
    cout<< "Size-->" << v.size()<<endl;
    cout << "Element of Second Index-->" <<v.at(2) <<endl;
    cout << "Delete Last Element"<< v.pop_back()

}
