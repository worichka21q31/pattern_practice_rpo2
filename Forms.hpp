#pragma once
#ifndef FORM_HPP
#define FORM_HPP

#include <iostream>
#include <string>

class Form {
public:
	enum class Shapes {
		circle,
		triangle,
		square,
		star
	};

	Form(Shapes shape) : shape(shape) {
		switch (shape) {
		case Shapes::circle:
			name_ = "circle";
			break;
		case Shapes::triangle:
			name_ = "triangle";
			break;
		case Shapes::square:
			name_ = "square";
			break;
		case Shapes::star:
			name_ = "star";
			break;
		}
	}

	std::string getName()const { return name_; }
	Shapes getShape()const { return shape; }

	virtual bool operator == (const Form& other) const {
		return shape == other.shape;
	}

	virtual bool isEqual(const Form& other) const {
		return *this == other;
	}

private:
	Shapes shape;
	std::string name_;
};

#endif //FORM_HPP