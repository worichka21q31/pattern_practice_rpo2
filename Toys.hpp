#ifndef TOYS_HPP
#define TOYS_HPP

#include <memory>
#include "Forms.hpp"

class Toy {
public:
	Toy(const Form& form) : form(std::make_unique<Form>(form)) {}

	const Form& getForm() {
		return *form;
	}

	bool isSame(const Toy& other) const {
		return this == &other;
	}

private:
	std::string name;
	std::unique_ptr<Form> form;
};

#endif //TOYS_HPP