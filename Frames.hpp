#ifndef FRAMES_HPP
#define FRAMES_HPP

#include "Toys.hpp"

class Frame {
public:
	Frame(const Form& form) : form(std::make_unique<Form>(form)) {}

	const Form& getForm() {
		return *form;
	}

	bool isSame(const Frame& other) const {
		return this == &other;
	}

	bool isPassable(const Toy& toy) const {
		return form->isEqual(toy.getForm());
	}

	bool collect(const Toy& toy);
	
private:
	std::unique_ptr<Form> form;
};

#endif //FRAMES_HPP