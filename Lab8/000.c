#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>

int main()
{
	setlocale(LC_CTYPE, "RUS");
	dz();
}

int t1()
{
	setlocale(LC_CTYPE, "RUS");
	for (int i = 1; i <= 5; i++) {
		putchar('*');
		putchar('\n');
	}
	

}

int10()
{

}

int t11()
{
	setlocale(LC_CTYPE, "RUS");
	int i = 1, j = 1;

	while (i <= 5) {
		putchar('*');
		j++;
		if (j > i) {
			putchar('\n');
			i++;
			j = 1;
		}
	}
}

int t12()
{
	setlocale(LC_CTYPE, "RUS");
	int i = 1, j = 1;
	int n;
	scanf("%d", &n);

	while (i <= n) {
		putchar('*');
		j++;
		if (j > i) {
			putchar('\n');
			i++;
			j = 1;
		}
	}
}

int t2()
{
	setlocale(LC_CTYPE, "RUS");
	int n;
	scanf("%d", &n);

	for (int i = 0; i < n / 2; i++) {
		putchar('*');
	}
	for (int i = n / 2; i < n; i++) {
		putchar('+');
	}
	printf("\n");
}

int t3()
{
	setlocale(LC_CTYPE, "RUS");
	int n;
	char s;

	printf("Введите количество символов и символ: ");
	scanf("%d %c", &n, &s);


	for (int i = 0; i < n; i++) {
		printf("%c", s);
	}

	printf("\n");

}

int t22() 
{
	setlocale(LC_CTYPE, "RUS");
	int m, n;
	printf("Введите m и n: ");
	scanf("%d %d", &m, &n);

	long long s = 0;
	int k = 0;
	int c = 0;

	for (int i = m; i <= n; ++i) {
		s += i;
		k++;
		printf("выполнено %d раз\n", k);

		if (i % 2 == 0 && i % 3 == 0) {
			c++;
		}
	}

	printf("Сумма %lld\n", s);
	printf("Среднее арифметическое: %.2f\n", (k > 0) ? (double)s / k : 0.0);
	printf("Количество чисел, кратных 2 и 3: %d", c);

}
int t4()
{
	double a, b, h;

	printf("Введите начало интервала a: ");
	scanf("%lf", &a);
	printf("Введите конец интервала b: ");
	scanf("%lf", &b);
	printf("Введите шаг h: ");
	scanf("%lf", &h);

		if (h <= 0) {
			printf("Ошибка: шаг должен быть положительным числом.\n");
			return 1;
		}

		printf("\n%10s %10s\n", "x", "y");
		printf("--------------------\n");

		for (double x = a; x <= b + 1e-9; x += h) {
			double y = fabs(x - 2) + x * x; 
			printf("%10.2f %10.4f\n", x, y);
		}

	}

int dz()
{
	int n;
	double a, s = 0, p = 1;

	printf("Введите a: ");
	scanf("%lf", &a);

	printf("Введите n: ");
	scanf("%d", &n);

	for (int i = 0; i <= n; i++) {
		p = p * (a + i);
		s = s + 1 / p;
	}

	printf("Сумма ряда = %lf\n", s);

}
