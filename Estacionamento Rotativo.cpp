#include <iostream>
#include <limits>

short readOption();
short askForSlot();

bool isValid();

struct ParkingStation
{
	double cash = 0.0;
	int ticket = 0;
	short hours = 00, minutes = 00;

	struct parkingSpace {
		bool isAvailable;
		int number;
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
		std::cout << "Vaga 1: ["; showStatus(spot1.isAvailable); std::cout << "] | TICKET: " << ticket << " | HORAS: " << hours << ":" << minutes << "\n";
		std::cout << "Vaga 2: ["; showStatus(spot2.isAvailable); std::cout << "]\n";
		std::cout << "Vaga 3: ["; showStatus(spot3.isAvailable); std::cout << "]\n";
		std::cout << "======================================================\n";
	}

	void handlevaga()
	{
		switch (askForSlot())
		{
		case 1:
			validarvaga(spot1);
			break;
		default:
			std::cout << "Essa vaga nao existe.\n\n";
		}
	}

	bool validarvaga(parkingSpace& spot)
	{
		if (spot.isAvailable == true)
		{
			spot.isAvailable = false;
			ticket++;
			hora();
			std::cout << "Estacionado com sucesso!\n\n";
			return true;
		}
		else
		{
			std::cout << "Vaga Ocupada\n\n\n";
			return false;
		}
	}

	void hora()
	{
		do
		{
			std::cout << "Digite a hora: ";
			hours = readOption();

			if (!(hours >= 0 && hours <= 23))
				std::cout << "Erro: A hora deve estar entre 0 e 23.\n";

		} while (!(hours >= 0 && hours <= 23));

		do
		{
			std::cout << "Digite os minutos: ";
			minutes = readOption();

			if (!(minutes >= 0 && minutes <= 59))
				std::cout << "Erro: Os minutos devem estar entre 0 e 59.\n";

		} while (!(minutes >= 0 && minutes <= 59));
	}
};

bool handleMainMenu(short option, ParkingStation& station);

int main()
{
	ParkingStation station;
	
	do
	{
		station.showTopMenu();
		std::cout << "Menu Principal:\n";
		std::cout << "1. Registrar Entrada de Veiculo\n";
		std::cout << "2. Registrar Saida e Cobrar\n";
		std::cout << "3. Fechar Caixa / Relatorio do Turno\n";
		std::cout << "4. Fechar Caixa / Relatorio do Turno\n";

		std::cout << "Digite uma opcao: ";
	} while (handleMainMenu(readOption(), station));

	return 0;
}

short readOption()
{
	short option;

	std::cin >> option;

	if (isValid())
		return option;
	else
		return -1;
}

bool isValid()
{
	if (std::cin.fail())
	{
		std::cin.clear();
		std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
		return false;
	}

	return true;
}

bool handleMainMenu(short option, ParkingStation& station)
{
	switch (option)
	{
	case 1:
		station.handlevaga();
		return true;
	case 2:
		return true;
	case 3:
		return true;
	case 4:
		return false;
	default:
		std::cout << "Digite um valor valido!\n\n";
		return true;
	}
}

short askForSlot()
{
	std::cout << "Escolha uma vaga (1-2-3): ";

	return readOption();
}