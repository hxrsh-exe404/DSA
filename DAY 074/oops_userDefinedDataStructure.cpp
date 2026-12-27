#include <iostream>
#include <vector>
using namespace std;

int main() {                    // index of vector start from 0
    vector <int> vec;           // size of vector is 0  // capacity of vector is 0
    vec.push_back(10);          // size of vector is 1  // capacity of vector is 1
    vec.push_back(20);          // size of vector is 2  // capacity of vector is 2      // when size and capacity is same then it will double the capacity of vector
    vec.push_back(30);          // size of vector is 3  // capacity of vector is 4
    vec.push_back(40);          // size of vector is 4  // capacity of vector is 4      // when size and capacity is same then it will double the capacity of vector
    vec.pop_back();             // size of vector is 3  // capacity of vector is 4      // remove the last element of vector        // if we doing pop_back then here is not a any change in capacity of vector it will remain same
    return 0;
}


// vector is a dynamic array 
// where we can add or remove the elements at run time 
// and it is a part of STL (Standard Template Library) in C++   
// where we can use it by including <vector> header file
// and its automatically increase the size of double the size of vector
// we create a new arry vector in all time then pass the old data to new vector and delete the old vector