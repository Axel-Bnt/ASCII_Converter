#pragma once
#include <vector>
#include <string>

// Fonctions de décodage
std::vector<std::string> decodingEntete(std::string fileName);
std::vector<std::vector<char>> decodingData(std::string fileName, int width, int height);
std::vector<std::string> decodingPalette(std::string paletteName);

void fileWritting(std::string outputName, std::vector<std::vector<char>> datas, std::vector<std::string> palette, int valMax);

std::string progNameAnalyse(int argc, char* argv[]);
bool helpAnalyse(int argc, char* argv[]);

// Analyse des commandes
std::string inputAnalyse(int argc, char* argv[]);
std::string outputAnalyse(int argc, char* argv[]);
std::string paletteAnalyse(int argc, char* argv[]);

void outputParametersUsing(std::string output, std::vector<std::vector<char>> datas, std::vector<std::string> palette, int valMax);

// Fonctions utiles
std::vector<int> imgSize(std::string nbPixels);