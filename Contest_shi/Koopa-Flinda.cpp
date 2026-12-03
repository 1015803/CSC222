#include <iostream>
#include <string>
#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include </Users/graham/Desktop/resources/doctest/doctest/doctest.h>
using namespace std;

static int lookForKoopa(const string& str) {
    int result = -1;

    // Insert your code here

    return result;
}
/*
int main() {
    int numOfTestCases;
    cin >> numOfTestCases;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    for (int testCase = 0; testCase < numOfTestCases; testCase++) {
        string str;
        getline(cin, str);
        cout << "Result is " << lookForKoopa(str) << endl;
    }

    return 0;
}
*/
TEST_CASE("is_even identifies even numbers") {
    CHECK(lookForKoopa("5") == -1);
    CHECK(lookForKoopa("Koopa") == 2);
    CHECK(lookForKoopa("KoopaKoopaPeach") == 1);
    CHECK(lookForKoopa("PeachKoopaMario") == 0);
    CHECK(lookForKoopa("LuigiKoolPeach") == 1);
    //CHECK(lookForKoopa("LuigiKoolPeachKoopa") == true);
}

