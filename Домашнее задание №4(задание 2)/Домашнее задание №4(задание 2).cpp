// Домашнее задание №4(задание 2).cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include <string>

class Figure
{
protected:
	int Number_of_sides;
std::string name;
public:
	Figure()
	{
		Number_of_sides = 0;
		name = "Figure";
	}
	void print_info() const
	{
		std::cout << name << ":" << std::endl;
		std::cout << "Number of sides: " << Number_of_sides << std::endl;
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
		name = "triangle";
		Number_of_sides = 3;

	}
	void print_info() const
	{
		Figure::print_info();
		std::cout << "Side: a=" << a << " b=" << b << " c=" << c << std::endl;
		std::cout << "Angles: A=" << A << " B=" << B << " C=" << C << std::endl;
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
	Quadrilateral(int a, int b, int c,int d, int A, int B, int C,int D)
	{
		this->a = a;
		this->b = b;
		this->c = c;
		this->d = d;
		this->A = A;
		this->B = B;
		this->C = C;;
		this->D = D;
		name = "Quadrilateral";
		Number_of_sides = 4;
	}
	void print_info() const
	{
		Figure::print_info();
		std::cout << "Side: a=" << a << " b=" << b << " c=" << c<< " d=" << d << std::endl;
		std::cout << "Angles: A=" << A << " B=" << B << " C=" << C << " D=" << D<< std::endl;
	}
};
class Right_triangle:public Triangle
{
public:
	Right_triangle(int a,int b,int c,int A,int B) : Triangle(a,b,c,A,B,90)
	{
		name = "Right_triangle";
	}
};
class Isosceles_triangle:public Triangle
{
public:
	Isosceles_triangle(int a, int b, int A, int B) : Triangle(a,b,a,A,B,A)
	{
		
		name = "Isosceles_triangle";
	}
};
class Equilateral_triangle :public Triangle
{
public:
	Equilateral_triangle(int a) : Triangle(a,a,a,60,60,60)
	{
		name = "Equilateral_triangle";
	}
};
class Parallelogram : public Quadrilateral
{
public:
	Parallelogram(int a, int b, int A, int B):Quadrilateral(a,b,a,b,A,B,A,B)
	{
		name = "Parallelogram";
	}
};
class Rectangle:public Parallelogram
{
public:
	Rectangle(int a,int b):Parallelogram(a,b,90,90)
	{
		name = "Rectangle";
	}
};
class Square :public Rectangle
{
public:
	Square(int a) :Rectangle(a,a)
	{
		name = "Square";
	}
};
class Rhombus : public Parallelogram
{
public:
	Rhombus(int a,int A,int B) :Parallelogram(a,a,A,B)
	{
		name = "Rhombus";
	}
};
void print_info(Triangle* triangle) {
	triangle->print_info();
}
void print_info(Quadrilateral* quadrilateral) {
	quadrilateral->print_info();
}




int main()
{
	Figure figure;
	figure.print_info();
	Triangle triangle(10, 20, 30, 50, 60, 70);
	Right_triangle right_triangle(10, 20, 30, 50, 60);
	Isosceles_triangle isosceles_triangle(10, 20, 50, 60);
	Equilateral_triangle equilateral_triangle(30);
	print_info(&triangle);
	print_info(&right_triangle);
	print_info(&isosceles_triangle);
	print_info(&equilateral_triangle);
	Quadrilateral quadrilateral(10,20,30,40,50,60,70,80);
	Parallelogram parallelogram(20,30,30,40);
	Rectangle rectangle(10,20);
	Square square(20);
	Rhombus rhombus(30,30,40);
	print_info(&quadrilateral);
	print_info(&parallelogram);
	print_info(&rectangle);
	print_info(&square);
	print_info(&rhombus);
}


