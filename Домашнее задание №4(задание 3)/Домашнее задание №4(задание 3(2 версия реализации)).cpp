// Домашнее задание №4(задание 3(2 версия реализации)).cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include <string>


class Figure
{
protected:
	int sides_count;
	std::string name;
public:
	Figure()
	{
		sides_count = 0;
		this->name = "Figure";
	}
	virtual void print_info() const
	{
		std::cout << name << std::endl;
		if (Check() == 1)
		{
			std::cout << "Correct" << std::endl;
		}
		else
			std::cout << "Incorrect" << std::endl;
		std::cout << "Number of sides: " << sides_count << std::endl;
		std::cout << std::endl;

	}
	virtual bool Check() const
	{
		return sides_count == 0;
	}

};
class Triangle:public Figure
{
protected:
	int a;
	int b;
	int c;
	int A;
	int B;
	int C;
public:
	Triangle(int a, int b, int c, int A, int B, int C)
	{
		this->a = a;
		this->b = b;
		this->c = c;
		this->A = A;
		this->B = B;
		this->C = C;
		this->name = "triangle";
		sides_count = 3;

	}
	virtual bool Check() const
	{
		return (A + B + C == 180) && (sides_count == 3);
	}
	void print_info() const override
	{
		Figure::print_info();
		std::cout << "Side: a=" << a << " b=" << b << " c=" << c << std::endl;
		std::cout << "Angles: A=" << A << " B=" << B << " C=" << C << std::endl;
		std::cout << std::endl;

	}




};

class Quadrilateral :public Figure
{
protected:
	int a;
	int b;
	int c;
	int d;
	int A;
	int B;
	int C;
	int D;
public:
	Quadrilateral(int a, int b, int c, int d, int A, int B, int C, int D)
	{
		this->a = a;
		this->b = b;
		this->c = c;
		this->d = d;
		this->A = A;
		this->B = B;
		this->C = C;;
		this->D = D;
		this->name = "Quadrilateral";
		sides_count = 4;
	}
	virtual bool Check() const
	{
		return (A + B + C + D == 360) && (sides_count == 4);
	}
	void print_info() const override
	{
		Figure::print_info();
		std::cout << "Side: a=" << a << " b=" << b << " c=" << c << " d=" << d << std::endl;
		std::cout << "Angles: A=" << A << " B=" << B << " C=" << C << " D=" << D << std::endl;
		std::cout << std::endl;

	}
};
class Right_triangle :public Triangle
{
public:
	Right_triangle(int a, int b, int c, int A, int B) : Triangle(a, b, c, A, B, 90)
	{
		name = "Right_triangle";
	}
	bool Check() const override
	{
		return Triangle::Check() && C == 90;
	}
};
class Isosceles_triangle :public Triangle
{
public:
	Isosceles_triangle(int a, int b, int A, int B) : Triangle(a, b, a, A, B, A)
	{

		name = "Isosceles_triangle";
	}
	bool Check() const override
	{
		return Triangle::Check() && a == c && A == C;
	}
};
class Equilateral_triangle :public Triangle
{
public:
	Equilateral_triangle(int a) : Triangle(a, a, a, 60, 60, 60)
	{
		name = "Equilateral_triangle";
	}
	bool Check() const override
	{
		return Triangle::Check() && a == b && b == c && A == 60 && B == 60 && C == 60;
	}
};
class Parallelogram : public Quadrilateral
{
public:
	Parallelogram(int a, int b, int A, int B) :Quadrilateral(a, b, a, b, A, B, A, B)
	{
		name = "Parallelogram";
	}
	bool Check() const override
	{
		return Quadrilateral::Check() && a == c && b == d && A == C && B == D;
	}
};
class Rectangle :public Parallelogram
{
public:
	Rectangle(int a, int b) :Parallelogram(a, b, 90, 90)
	{
		name = "Rectangle";
	}
	bool Check() const override
	{
		return Quadrilateral::Check() && a == c && b == d && A == 90 && B == 90 && C == 90 && D == 90;

	}
};
class Square :public Rectangle
{
public:
	Square(int a) :Rectangle(a, a)
	{
		name = "Square";
	}
	bool Check() const override
	{
		return Quadrilateral::Check() && a == b && b == c && c == d && A == 90 && B == 90 && C == 90 && D == 90;

	}
};
class Rhombus : public Parallelogram
{
public:
	Rhombus(int a, int A, int B) :Parallelogram(a, a, A, B)
	{
		name = "Rhombus";
	}
	bool Check() const override
	{
		return Quadrilateral::Check() && a == b && b == c && c == d;

	}
};
void print_info(Figure* figure) {
	figure->print_info();
}





int main()
{
	Figure figure;
	print_info(&figure);
	Triangle triangle(10, 20, 30, 50, 60, 70);
	Right_triangle right_triangle(10, 20, 30, 50, 60);
	Right_triangle right_trianglee(10, 20, 30, 50, 40);
	Isosceles_triangle isosceles_triangle(10, 20, 50, 60);
	Equilateral_triangle equilateral_triangle(30);
	print_info(&triangle);
	print_info(&right_triangle);
	print_info(&right_trianglee);
	print_info(&isosceles_triangle);
	print_info(&equilateral_triangle);
	Quadrilateral quadrilateral(10, 20, 30, 40, 50, 60, 70, 80);
	Parallelogram parallelogram(20, 30, 30, 40);
	Rectangle rectangle(10, 20);
	Square square(20);
	Rhombus rhombus(30, 30, 40);
	print_info(&quadrilateral);
	print_info(&parallelogram);
	print_info(&rectangle);
	print_info(&square);
	print_info(&rhombus);
}
