/*主函数输入自然数 m、n 并输出结果。先用函数返回最大公约数，再用引用参数让函数给出最大公约数和最小公倍数*/
#include <iostream>
using namespace std;
int gcd(int m, int n) {
	while (n != 0) {
		int r = m % n;
		m = n;
		n = r;
	}
	return m;
}
void gcd_lcm(int m, int n, int &g, int &l) {
	g = gcd(m, n);
	l = m/g*n;//溢出问题：m*n可能会超过int的范围，导致计算错误。可以使用long long类型来避免溢出。
}
int main() {
	int m, n;
	cout << "输入两个自然数 m 和 n: ";
	cin >> m >> n;
	if (m <= 0 || n <= 0) {
		cout << "输入的数必须是自然数（大于0的整数）！" << endl;
		return 1;
	}
	int g, l;
	gcd_lcm(m, n, g, l);
	cout << "GCD: " << g << endl;
	cout << "LCM: " << l << endl;
	return 0;
}
