#include <stdio.h>
#include <stdbool.h>

void askusername(){
	char data[12];
	bool mrf;
	scanf("%s", data);
	printf("Yo, u entered %s \n", data);
	if (mrf) {
		printf("broken");
	};
};

int main() {
	while (1) {
		askusername();
	};
}
