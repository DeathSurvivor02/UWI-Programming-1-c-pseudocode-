#include <iostream>
/* Children not of school age < 7
Primary School children 4 to 11
Secondary School children 11 - 16
Tertiary aged students 17  - 19
Tertiary aged students 17 - 21
Adults 21 - 64
Seniors 65+
 */

int main(){
	int age;
	std::cout << "Please enter your age" << std::endl;
	std::cin >> age;
	if (age < 7){
		std::cout << "Children not of school age < 7" << std::endl;
	}
	else {
		if ( age >4 && age < 11 ) {
			std::cout << "Primary School children 4 to 11" << std::endl;
		}
		else{
			if (age >= 11 && age <= 16 ) {
				std::cout << "Secondary School children" << std:: endl;
			}
			else{
				if (age >= 17 && age <= 21 ) {
					std::cout << "Tertiary aged students" << std:: endl;
				}
				else{
					if (age >= 21 && age <=64 ){
						std::cout << " Adults" << std:: endl;
					}
					else{
						if (age >= 64 ){
							std::cout << " Seniors" << std:: endl;
						}
					}
				}
			}
		} 
	}
	system ("pause");
}