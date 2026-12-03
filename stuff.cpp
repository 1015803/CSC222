#include <iostream>
#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
using namespace std;
int main()
{
    int numd[4] = {0, 0, 0, 0};
    nums[0] = 7;
    nums[1] = nums[0] * 2;
    nums[2]++;
    nums[3] -= 60;
    cout << nums[0] << ' ' << nums[1] << ' ' << nums[2] << ' ' << nums[3];
    cout<endl;
    int *ip = nums;
    for (int i = 0; i < 4; i++) {
        cout << *(ip++) << ' ';
}
    cout << endl;
 
