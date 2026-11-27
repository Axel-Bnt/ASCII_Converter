#pragma once
#include <vector>
#include <string>


void outputHelp(bool check, std::string progName);

std::string fileNameChoose(std::string input);

std::string outputNameChoose();

std::string paletteNameChoose();

void consoleOutputImg(std::vector<std::vector<char>> datas, std::vector<std::string> palette, int valMax);