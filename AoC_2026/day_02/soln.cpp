#include <fstream>
#include <iostream>
#include <string>
#include <vector>

int dist(char inst, char wp) {
  int dist = 0, wpLoc = 0, instLoc = 0;
  if (wp == inst) {
    dist = 6;
  } else {
    char block[6] = {'r', 'o', 'y', 'g', 'b', 'v'};
    for (int i = 0; i < 6; i++) {
      if (wp == block[i])
        wpLoc = i;
      if (inst == block[i])
        instLoc = i;
    }
    if (instLoc > wpLoc)
      dist = instLoc - wpLoc;
    else if (instLoc < wpLoc)
      dist = 6 - (wpLoc - instLoc);
  }
  return dist;
}

int main(int argc, char *argv[]) {
  std::string fname = "input.txt";
  if (argc == 2) {
    fname = argv[1];
  }
  std::ifstream inpFile(fname);
  std::vector<char> program;
  char instruct, block[6] = {'r', 'o', 'y', 'g', 'b', 'v'}, waypoint = 'r';
  int currSteps = 0;
  while (inpFile >> instruct) {
    program.push_back(instruct);
  }
  inpFile.close();
  for (char &instruct : program) {
    std::cout << instruct << "\n";
    currSteps += dist(instruct, waypoint);
    waypoint = instruct;
  }
  std::cout << "Part 1 solution: " << currSteps << "\n";
  waypoint = 'r';
  currSteps = 0;
  return 0;
}
