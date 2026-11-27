#include "fonctions.h"
#include "affichage.h"
#include <fstream>
#include <sstream>
#include <iostream>

std::vector<std::string> decodingEntete(std::string fileName)
{
	//Ouverture du fichier "fileName.pgm" en mode binaire :
	std::ifstream fichier(fileName + ".pgm", std::ios_base::binary);
	
	// Vérification de l'ouverture du fichier
	if (!fichier.is_open())
	{
		std::cerr << "Le fichier ne s'est pas ouvert !";
		exit(EXIT_FAILURE);
	}

	// Récupération des quatres lignes d'entête
	std::string line, commentary, nbPixels, valMax;
	std::getline(fichier, line);
	std::getline(fichier, commentary);
	std::getline(fichier, nbPixels);
	std::getline(fichier, valMax);
	
	// Fermeture du fichier
	fichier.close();

	return { nbPixels, valMax };
}

std::vector<std::vector<char>> decodingData(std::string fileName, int width, int height)
{
	//Ouverture du fichier "fileName.pgm" en mode binaire :
	std::ifstream fichier(fileName + ".pgm", std::ios_base::binary);

	// Vérification de l'ouverture du fichier
	if (!fichier.is_open())
	{
		std::cerr << "Le fichier ne s'est pas ouvert !";
		exit(EXIT_FAILURE);
	}

	// Récupération des quatres lignes d'entête (on les sautes car déjà récupérée)
	std::string line;
	std::getline(fichier, line);
	std::getline(fichier, line);
	std::getline(fichier, line);
	std::getline(fichier, line);

	// Création du vecteur à deux dimensions qui stockeras les octets
	std::vector<std::vector<char>>datas(0, std::vector<char>(width));

	// Lecture des octets
	for (size_t i = 0; i < height; i++)
	{
		//Création d'une mémoire de "largeur" octets :
		std::vector<char> data(width);
		fichier.read(data.data(), width);
		datas.push_back(data);
	}
	
	// Fermeture du fichier
	fichier.close();

	return datas;
}

std::vector<std::string> decodingPalette(std::string paletteName)
{
	std::vector<std::string>paletteVect = {};

	if (paletteName == "")
	{
		paletteVect = { "W", "w", "l", "i", ":", ",", ".", " " };
	}
	else
	{
		//Ouverture du fichier palette:
		std::ifstream fichier(paletteName + ".txt");

		// Vérification de l'ouverture du fichier
		if (!fichier.is_open())
		{
			std::cerr << "Le fichier palette ne s'est pas ouvert !";
			exit(EXIT_FAILURE);
		}
		while (!fichier.eof())
		{
			std::string nuance = "";
			std::getline(fichier, nuance);
			paletteVect.push_back(nuance);
		}
		// Fermeture du fichier
		fichier.close();
	}
	return paletteVect;
}

void fileWritting(std::string outputName, std::vector<std::vector<char>> datas, std::vector<std::string> palette, int valMax)
{
	// Ouverture du fichier en mode écriture
	std::ofstream txt(outputName + ".txt");

	// Verication de l'ouverture du fichier
	if (!txt.is_open())
	{
		std::cerr << "Le fichier ne s'est pas ouvert pour l'écriture !";
		exit(EXIT_FAILURE);
	}

	for (auto lines : datas)
	{
		for (unsigned char elt : lines)
		{
			if (elt >= 255)
			{
				txt << palette[palette.size() - 1];
			}
			else
			{
				txt << palette[elt / ((valMax + 1) / palette.size())];
			}
		}
		txt << "\n";
	}
}

std::string progNameAnalyse(int argc, char* argv[])
{
	std::string progName = "";
	std::string arg0 = argv[0];
	for (size_t i = 0; i < arg0.size(); i++)
	{
		progName += arg0[i];
	}
	return progName;
}

bool helpAnalyse(int argc, char* argv[])
{
	for (size_t i = 0; i < argc; i++)
	{
		std::string arg = argv[i];
		if (arg == "--help")
		{
			return true;
		}
	}
	return false;
}

std::string inputAnalyse(int argc, char* argv[])
{
	std::string inputName = "";
	for (size_t i = 0; i < argc; i++)
	{
		std::string arg = argv[i];
		if (arg == "--input")
		{
			inputName += argv[i + 1];
		}
	}
	return inputName;
}

std::string outputAnalyse(int argc, char* argv[])
{
	std::string outputName = "";
	for (size_t i = 0; i < argc; i++)
	{
		std::string arg = argv[i];
		if (arg == "--output")
		{
			outputName += argv[i + 1];
		}
	}
	return outputName;
}

std::string paletteAnalyse(int argc, char* argv[])
{
	std::string paletteName = "";
	for (size_t i = 0; i < argc; i++)
	{
		std::string arg = argv[i];
		if (arg == "--palette")
		{
			paletteName += argv[i + 1];
		}
	}
	return paletteName;
}

void outputParametersUsing(std::string output, std::vector<std::vector<char>> datas, std::vector<std::string> palette, int valMax)
{
	if (output == "")
	{
		consoleOutputImg(datas, palette, valMax);
	}
	else
	{
		fileWritting(output, datas, palette, valMax);
	}
}





std::vector<int> imgSize(std::string nbPixels)
{
	std::string width, height;

	// Création du flux pour lire la ligne placée en paramètre
	std::stringstream ss(nbPixels);
	
	// Récupération des deux informations
	std::getline(ss, width, ' ');
	std::getline(ss, height, ' ');
	
	// Conversion en entier
	int i_width = std::stod(width);
	int i_height = std::stod(height);

	return { i_width, i_height };
}
