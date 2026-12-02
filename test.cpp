#include <rex/rex.hpp>

int main(void) {

	rex::token::Token t = rex::token::new_token(std::to_string(__cplusplus));
	t.print();

	return 0;
}
