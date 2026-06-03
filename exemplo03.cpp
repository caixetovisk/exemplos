#include <iostream>
#include <string> // deve ser importado para usar string;
int main(){
	char opcao; // char só aceita uma letra e é usado com aspas simples
	
	std::cout << "Informe uma letra: ";
	std::cin >> opcao;
	
	if(opcao == 'j' || opcao == 'J'){
		std::cout << "voce digitou a letra j" << std::endl;
	} else{
		std::cout << "Opcao: " << opcao << " invalida"<< std::endl;
	}
	
	std::string nome = ""; // uma string aceita palavra e é usado com aspas duplas
	std::cout << "Informe um nome: ";
	std::cin >> nome;
	std::cout << "Nome digitado: " << nome << std::endl;	
	return 0;
}