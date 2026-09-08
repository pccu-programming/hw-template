// ch2_4：計算圓面積（取到小數點後 2 位）
// 學號：
// 姓名：

#include <iostream>
#include <iomanip>

int main() {
    const double PI = 3.14159265358979323846;
    double r;
    std::cin >> r;
    double area = PI * r * r;
    std::cout << std::fixed << std::setprecision(2) << area << '\n';
    return 0;
}
