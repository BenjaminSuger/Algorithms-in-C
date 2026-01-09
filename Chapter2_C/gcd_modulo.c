#include <stdio.h>

int gcd(int u, int v) {
	int t;
	while (v != 0) {
		t = v;
		v = u % v;
		u = t;
	}
	return u;
}

int main(void) {
	int x, y;
	scanf("%d %d", &x, &y);
	if (x > 0 && y > 0) {
		printf("%d %d %d\n", x, y, gcd(x,y));
	}
}
