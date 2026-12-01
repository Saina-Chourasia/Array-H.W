
#include <iostream>
using namespace std;
int main() {
    int nums[4] = {10, 20, 30, 40};

    cout << "First element : " << nums[0] << '\n'; 
    cout << "Last element : " << nums[3] << '\n'; 

    nums[1] = 99;
    cout << "Updated index 1: " << nums[1] << '\n';
    return 0;
}