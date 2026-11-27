#include "affichage.h"
#include <iostream>

void outputHelp(bool check, std::string progName)
{
	if (check)
	{
		std::cout << "Usage :";
		std::cout << "\n" << progName << " [options]";
		std::cout << "\n";
		std::cout << "\nOptions :";
		std::cout << "\n--input fichier\t\tSpécifie le fichier image à convertir";
		std::cout << "\n\t\t\tSi ce paramètre n'est pas spécifié, le fichier est demandé via la console.";
		std::cout << "\n";
		std::cout << "\n--output fichier\tSpécifie le nom du fichier texte qui contiendra l'ascii Art.";
		std::cout << "\n\t\t\tSi ce paramètre n'est pas spécifié, l'Ascii Art est sortie dans la console.";
		std::cout << "\n";
		std::cout << "\n--palette fichier\tSpécifie un fichier texte contenant la palette de couleur Ascii.";
		std::cout << "\n\t\t\tChaque ligne du fichier contient un charactère en UTF-8, du plus sombre au plus clair.";
		std::cout << "\n\t\t\tSi ce paramètre n'est pas spécifié, la palette par défaut est \n\t\t\t\"W\", \"w\", \"l\", \"i\", \":\", \",\", \".\", \" \".";
		std::cout << "\n";
		std::cout << "\n--help\t\t\tAffiche cette aide.\n";
		exit(0);
	}
}

std::string fileNameChoose(std::string input)
{
	if(input == "")
	{
		std::string fileName = "";
		std::cout << "Quel fichier souhaitez-vous modifier ?\n";
		std::cin >> fileName;
		return fileName;
	}
	else
		return input;
}

std::string outputNameChoose()
{
	std::string fileName = "";
	std::cout << "Comment voulez-vous appeller votre fichier texte ?\n";
	std::cin >> fileName;
	return fileName;
}

std::string paletteNameChoose()
{
	std::string paletteName = "";
	std::cout << "Quelle palette souhaitez-vous utiliser ?\n";
	std::cin >> paletteName;
	return paletteName;
}

void consoleOutputImg(std::vector<std::vector<char>> datas, std::vector<std::string> palette, int valMax)
{
	for (auto lines : datas)
	{
		for (unsigned char elt : lines)
		{
			if (elt >= 255)
			{
				std::cout << palette[palette.size() - 1];
			}
			else
			{
				std::cout << palette[elt / ((valMax + 1) / palette.size())];
			}
		}
		std::cout << "\n";
	}
}
