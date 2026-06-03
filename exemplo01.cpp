#include <iostream> // essa biblioteca importa o cout e o cin

int main(){
	std::cout << "Ola mundo cruel!" << std::endl;
	int idade = 0;
	std::cout << "Digite uma idade: ";
    std::cin >> idade;
	std::cout << "Idade: " << idade << " anos!"<< std::endl;	
	return 0;
}

