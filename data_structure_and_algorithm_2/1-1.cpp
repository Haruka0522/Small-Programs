#include <stdio.h>
#include <iostream>

int Euclid(int a, int b){
	while (true){
		int c = a % b;
		if (c == 0){
			return b;
		} else {
			a = b;
			b = c;
		}
	}
}

int main(){
	int a = 3425;
	int b = 1233;
	std::cout << Euclid(a, b) << std::endl;
}
