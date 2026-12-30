module simulator:internals;
import <iostream>;

namespace Simulator {
	double convertMilesToKm(double miles) {
		return miles * 1.6;
	}

	void printOdometer(double miles) {
		std::cout << "Kilometers: " << convertMilesToKm(miles) << ", miles: " << miles << "\n";
	}
}