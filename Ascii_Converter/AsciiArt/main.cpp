#include <iostream>
#ifdef _WIN32
#define _NOMINMAX
#include <Windows.h>
#endif // _WIN32

#include "fonctions.h"
#include "affichage.h"

int main(int argc, char* argv[])
{
#ifdef _WIN32
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);
#endif // _WIN32

    // --HELP
    std::string progName = progNameAnalyse(argc, argv);
    outputHelp(helpAnalyse(argc, argv), progName);

    // --INPUT
    std::string inputName = inputAnalyse(argc, argv);
    // --OUTPUT
    std::string output = outputAnalyse(argc, argv);
    // --PALETTE
    std::string paletteName = paletteAnalyse(argc, argv);
    std::vector<std::string> palette = decodingPalette(paletteName);

    std::string file = fileNameChoose(inputName);

    // ENTETES
    int width = imgSize(decodingEntete(file)[0])[0];
    int height = imgSize(decodingEntete(file)[0])[1];
    int valmax = std::stod(decodingEntete(file)[1]);

    // DONNES
    std::vector<std::vector<char>> datas = decodingData(file, width, height);

    // FINAL
    outputParametersUsing(output, datas, palette, valmax);
}