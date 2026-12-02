#include <rex/rex.hpp>
#include <iostream>
int main(void) {

	auto standard = __cplusplus;

	if (standard < 202400L) {
		std::cout << "Get out of here with that bullshit!" << std::endl;
	} else {
		std::cout << "Welcome to C++26 loser" << std::endl;
	}
	return 0;
}
