#include <algorithm>
#include <fstream>
#include <iostream>
#include <vector>

bool compa(std::vector<int> a, std::vector<int> b) { return a[1] > b[1]; }

int main(int argc, char *argv[]) {
  std::ifstream inpFile(argv[1]);
  if (!inpFile) {
    std::cerr << "Error opening input file\n";
    return 1;
  }
  int idVal, prod = 1;
  std::vector<std::vector<int>> idListUniq;
  while (inpFile >> idVal) {
    bool exists = false;
    for (std::vector<int> &row : idListUniq) {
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
    std::cout << idListUniq[i][0] << " " << idListUniq[i][1] << "\n";
    prod *= idListUniq[i][0];
  }
  std::cout << prod << "\n";
  return 0;
}
