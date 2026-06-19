#include <stdio.h>
#include <string.h>

int main(int argc, char *argv[]) {
	char *hex = argv[1];
	char *striped_hex = hex;
	int hex_length = strlen(hex) - 2;
	for (int i = 0; i < hex_length; i++) {
		striped_hex[i] = hex[i + 2];
	}
	*hex = *striped_hex;
	int converted_values[hex_length];
	for (int i = 0;; i++) {
		if (hex[i] == '\0') {
			break;
		} else if (hex[i] == '0') {
			converted_values[i] = 0;
		} else if (hex[i] == '1') {
			converted_values[i] = 1;
		} else if (hex[i] == '2') {
			converted_values[i] = 2;
		} else if (hex[i] == '3') {
			converted_values[i] = 3;
		} else if (hex[i] == '4') {
			converted_values[i] = 4;
		} else if (hex[i] == '5') {
			converted_values[i] = 5;
		} else if (hex[i] == '6') {
			converted_values[i] = 6;
		} else if (hex[i] == '7') {
			converted_values[i] = 7;
		} else if (hex[i] == '8') {
			converted_values[i] = 8;
		} else if (hex[i] == '9') {
			converted_values[i] = 9;
		} else if (hex[i] == 'a') {
			converted_values[i] = 10;
		} else if (hex[i] == 'b') {
			converted_values[i] = 11;
		} else if (hex[i] == 'c') {
			converted_values[i] = 12;
		} else if (hex[i] == 'd') {
			converted_values[i] = 13;
		} else if (hex[i] == 'e') {
			converted_values[i] = 14;
		} else if (hex[i] == 'f') {
			converted_values[i] = 15;
		} else if (hex[i] == 'x') {
			continue;
		} else {
			printf("not a valid hex\n");
		}
	}
	unsigned long long multiples[hex_length];
	for (int i = 0; i < hex_length; i++) {
		unsigned long long product = 1;
		for (int j = hex_length - 1 - i; 0 < j; j--) {
			product = product * 16;
		}
		multiples[i] = product;
	}
	
	unsigned long long products[hex_length];

	unsigned long long result = 0;

	for (int i = 0; i < hex_length; i++) {
		result = result + multiples[i] * converted_values[i];
	}
	printf("%llu\n", result);
	return 0;
}
