#include <stdio.h>

int main(void) {
	// (ab)use macros to reduce `stdout` churn
	printf("%s\n%s\n%s\n%s\n%s\n%s\n%s\n%s\n%s\n%s",
		"#include <stdio.h>",
		"#define i *p+=1",
		"#define d *p-=1",
		"#define g *p=getchar()",
		"#define o putchar(*p)",
		"#define l --p",
		"#define r ++p",
		"#define w while(*p){",
		"#define e }",
		"unsigned char a[30000];int main(void){unsigned char*p=a;");
	for (int c = getchar(); EOF != c; c = getchar()) {
		// clobbering `c` is unsafe and sound,
		// because it's overwritten anyway on each iter
		switch ((char)c) {
			// sorted by code-point, then grouped
			case '+': c = 'i'; break;
			case '-': c = 'd'; break;
			case ',': c = 'g'; break;
			case '.': c = 'o'; break;
			case '<': c = 'l'; break;
			case '>': c = 'r'; break;
			case '[': c = 'w'; break;
			case ']': c = 'e'; break;
			default: c = -1;
		}
		if (-1 != c)
			printf("%c;", (char)c);
	}
	putchar('}');
	// TO-DO: exec `cc` and auto-run artifact
	return 0;
}
