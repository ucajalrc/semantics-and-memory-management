#include <iostream>
#include <functional>
#include <memory>

using namespace std;

function<int(int)> makeAccumulator() {
    auto total = make_shared<int>(0);    // heap lifetime
    return [total](int x) -> int {
        *total += x;
        return *total;
    };
}

int main() {
    auto acc = makeAccumulator();
    cout << acc(5) << "\n";  // 5
    cout << acc(3) << "\n";  // 8
    return 0;
}
