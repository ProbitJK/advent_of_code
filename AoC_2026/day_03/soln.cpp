#include <fstream>
#include <iostream>
#include <string>
#include <vector>

int main(int argc, char* argv[]) {
    std::string fname = "input.txt", line;
    if (argc == 2) fname = argv[1];
    std::ifstream input(fname);
    if (!input) {
        std::cerr << "Error opening input file\n";
        return 1;
    }
    std::vector<std::vector<int>> fullGrid;
    std::vector<std::pair<int, int>> trees;
    std::vector<std::vector<std::pair<int, int>>> dists;
    while (input >> line) {
        std::vector<int> lineNums;
        for (char& ch : line) {
            if (ch == '.') {
                lineNums.push_back(0);
            } else if (ch == '#') {
                lineNums.push_back(1);
            }
        }
        fullGrid.push_back(lineNums);
    }
    for (size_t i = 0; i < fullGrid.size(); i++) {
        for (size_t j = 0; j < fullGrid[i].size(); j++) {
            if (fullGrid[i][j] == 1) trees.push_back({static_cast<int>(i), static_cast<int>(j)});
        }
    }
    int squares = 0;
    for (size_t i = 0; i < trees.size(); i++) {
        std::pair<int, int> base = trees[i];
        std::vector<std::pair<int, int>> indDist;
        std::cout << "(" << base.first << "," << base.second << "):\n";
        for (size_t j = 0; j < trees.size(); j++) {
            std::pair<int, int> cand = trees[j];
            int diff1 = std::abs(cand.first - base.first),
                diff2 = std::abs(cand.second - base.second);
            // if (diff1 == 0 || diff2 == 0 || diff1 == diff2) {
            if ((diff1 == 0 && diff2 != 0) || (diff1 != 0 && diff2 == 0) ||
                (diff1 != 0 && diff1 == diff2)) {
                indDist.push_back({diff1, diff2});
                std::cout << "\t(" << diff1 << "," << diff2 << ")\n";
            }
        }
        // dists.push_back(indDist);
        bool diag = false, hor = false, ver = false;
        int n1 = indDist[0].first, n2 = indDist[0].second;
        if (n1 == n2) {
            diag = true;
        }
        for (size_t k = 1; k < indDist.size(); k++) {
            int n3 = indDist[k].first, n4 = indDist[k].second;
        }
    }
    return 0;
}
