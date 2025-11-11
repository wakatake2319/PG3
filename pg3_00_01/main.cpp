#include <iostream>
#include <Windows.h>
#include <stdio.h>
#include <list>
#include <algorithm>
#include <string>
#include <vector>
#include <stdlib.h>
#include <time.h>
#include <cstdio>

using namespace std;

class animal {
public:
	// 鳴く関数（純粋仮想関数）
	virtual void sound() const = 0;
};

class dog : public animal {
public:
	void sound() const override { printf("イヌ鳴き声：ワン\n"); }
};

class cat : public animal {
public:
	void sound() const override { printf("ネコ鳴き声:ニャー\n"); }
};

int main() {

	animal* animal1 = new dog ();
	animal* animal2 = new cat();

	animal1->sound();
	animal2->sound();

	delete animal1;
	delete animal2;

	return 0;
}
