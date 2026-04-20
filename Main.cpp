#include <windows.h>
#include "Forms.hpp"

int main() {
	SetConsoleOutputCP(1251);
	SetConsoleCP(1251);
	
	Form forms[] = {
		Form(Form::Shapes::circle),
		Form(Form::Shapes::triangle),
		Form(Form::Shapes::square),
		Form(Form::Shapes::star)
	};

	

	return 0;
}