#include <iostream>

struct ParkingStation
{
	double cash = 0.0;

	struct parkingSpace {
		bool isAvailable = true;
		int number = 1;
	};

	parkingSpace spot1{ true, 1 };
	parkingSpace spot2{ true, 2 };
	parkingSpace spot3{ true, 3 };

	void showStatus(bool livre)
	{
		if (livre == true)
			std::cout << "LIVRE";
		else
			std::cout << "OCUPADO";
	}

	void showTopMenu()
	{
		std::cout << "======================================================\n";
		std::cout << "ESTACIONAMENTO | CAIXA: R$" << cash << "\n";
		std::cout << "Vaga 1: ["; showStatus(spot1.isAvailable); std::cout << "]\n";
		std::cout << "Vaga 2: ["; showStatus(spot2.isAvailable); std::cout << "]\n";
		std::cout << "Vaga 3: ["; showStatus(spot3.isAvailable); std::cout << "]\n";
		std::cout << "======================================================\n";
	}
};

int main()
{
	ParkingStation station;

	station.showTopMenu();
	
	do
	{
		std::cout << "Menu Principal:\n";
		std::cout << "1. Registrar Entrada de Veiculo\n";
		std::cout << "2. Registrar Saida e Cobrar\n";
		std::cout << "3. Fechar Caixa / Relatório do Turno\n";
		std::cout << "4. Fechar Caixa / Relatório do Turno\n";
	} while (true);

	return 0;
}