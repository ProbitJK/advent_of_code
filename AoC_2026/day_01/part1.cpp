#include <algorithm>
#include <fstream>
#include <iostream>
#include <string>
#include <vector>

bool compa(std::vector<int> a, std::vector<int> b) { return a[1] > b[1]; }

int main(int argc, char* argv[]) {
    std::string fname;
    if (argc != 2) {
        fname = "input.txt";
        std::cout << "Assuming filename is " << fname << "\n";
    } else {
        fname = argv[1];
    }
    std::ifstream inpFile(fname);
    if (!inpFile) {
        std::cerr << "Error opening input file\n";
        return 1;
    }
    int idVal, prodP1 = 1, prodP2 = 1;
    std::vector<std::vector<int>> idListUniq;
    while (inpFile >> idVal) {
        bool exists = false;
        for (std::vector<int>& row : idListUniq) {
            if (row[0] == idVal) {
                row[1]++;
                exists = true;
                break;
            }
        }
        if (!exists) {
            idListUniq.push_back({idVal, 1});
        }
    }
    if (inpFile.eof()) {
        std::cout << "Reached end of file\n";
    }
    inpFile.close();
    std::sort(idListUniq.begin(), idListUniq.end(), compa);
    for (int i = 0; i < 3; i++) {
        // std::cout << idListUniq[i][0] << " " << idListUniq[i][1] << "\n";
        prodP1 *= idListUniq[i][0];
    }
    std::cout << "Part 1 solution: " << prodP1 << "\n";
    size_t listSize = idListUniq.size();
    for (size_t i = listSize - 1; i > listSize - 4; i--) {
        std::cout << idListUniq[i][0] << " " << idListUniq[i][1] << "\n";
        prodP2 *= idListUniq[i][0];
    }
    std::cout << "Part 2 solution: " << prodP2 << "\n";
    return 0;
}
