#include <fstream>
#include <iostream>
#include <string>
#include <vector>

int main(int argc, char *argv[]) {
  std::string fname = "input.txt";
  if (argc == 2) {
    fname = argv[1];
  }
  std::ifstream inpFile(fname);
  std::vector<char> program;
  char instruct, block[6] = {'r', 'o', 'y', 'g', 'b', 'v'}, waypoint = 'r';
  int currSteps = 0;
  while (inpFile.get(instruct)) {
    program.push_back(instruct);
  }
  inpFile.close();
  for (char &instruct : program) {
    // std::cout << instruct << "\n";
    if (instruct == waypoint) {
      currSteps += 6;
    } else {
      int waypointLoc = 0;
      for (int i = 0; i < 6; i++) {
        if (waypoint == block[i]) {
          waypointLoc = i;
          break;
        }
      }
      char blockNew[6];
      for (int i = waypointLoc; i < 6; i++) {
        blockNew[i - waypointLoc] = block[i];
      }
      for (int i = 0; i < waypointLoc; i++) {
        blockNew[6 - waypointLoc + i] = block[i];
      }
      for (int i = 0; i < 6; i++) {
        if (instruct == blockNew[i]) {
          waypoint = instruct;
          currSteps += i;
          break;
        }
      }
    }
  }
  std::cout << currSteps << "\n";
  return 0;
}
