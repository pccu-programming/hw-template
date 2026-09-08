// ch2_5：計算 1 到 n 的總和
// 學號：
// 姓名：

#include <iostream>

int main() {
    int n;
    std::cin >> n;
    long long sum = 0;
    for (int i = 1; i <= n; i++) sum += i;
    std::cout << sum << '\n';
    return 0;
}
