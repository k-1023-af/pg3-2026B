#include <cstdio>
#include <iostream>

template<typename Type, typename Type2>

class Function {
public:
	Function(Type a, Type2 b) : a(a), b(b) {}

	auto Min() {
		if (a < b) {
			return static_cast<Type>(a);
		} 
		else {
			return static_cast<Type>(b);
		}
	}

private:
	Type a;
	Type2 b;
};

int main() {
	Function<int, float> IntFloat(10, 5.2f);
	Function<int, double> IntDouble(10, 5.233);
	Function<float, int> FloatInt(11.5f, 5);
	Function<float, double> FloatDouble(2.8f, 4.52);
	Function<double, int> DoubleInt(22.32, 11);
	Function<double, float> DoubleFloat(1.111, 3.11f);

	
	std::cout << "int(10) と float(50.0f) を比べて小さい数字を返す: " << IntFloat.Min() << "\n"; 
	std::cout << "int(10) と double(5.233) を比べて小さい数字を返す: " << IntDouble.Min() << "\n";
	std::cout << "float(11.5) と int(5) を比べて小さい数字を返す: " << FloatInt.Min() << "\n";
	std::cout << "float(2.8) と double(4.52( を比べて小さい数字を返す: " << FloatDouble.Min() << "\n";
	std::cout << "double(22.32) と int(11) を比べて小さい数字を返す: " << DoubleInt.Min() << "\n";
	std::cout << "double(1.111) と float(3.11) を比べて小さい数字を返す: " << DoubleFloat.Min() << "\n";

	return 0;
}