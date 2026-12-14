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
            if (wp == block[i]) wpLoc = i;
            if (inst == block[i]) instLoc = i;
        }
        if (instLoc > wpLoc)
            dist = instLoc - wpLoc;
        else if (instLoc < wpLoc)
            dist = 6 - (wpLoc - instLoc);
    }
    return dist;
}

int main(int argc, char* argv[]) {
    std::string fname = "input.txt";
    if (argc == 2) {
        fname = argv[1];
    }
    std::ifstream inpFile(fname);
    std::vector<char> program, updatedProgram;
    char instruct, waypoint = 'r';
    int currSteps = 0;
    while (inpFile >> instruct) {
        program.push_back(instruct);
    }
    inpFile.close();
    for (char& instruct : program) {
        // std::cout << instruct << "\n";
        currSteps += dist(instruct, waypoint);
        waypoint = instruct;
    }
    std::cout << "Part 1 solution: " << currSteps << "\n";
    waypoint = 'r';
    currSteps = 0;
    std::vector<std::pair<char, int>> uniq = {{'r', 0}, {'o', 0}, {'y', 0},
                                              {'g', 0}, {'b', 0}, {'v', 0}};
    for (size_t i = 0; i < program.size(); i++) {
        for (size_t j = 0; j < 6; j++) {
            if (program[i] == uniq[j].first) {
                uniq[j].second++;
                break;
            }
        }
    }
    size_t maxSteps = program.size();
    for (size_t step = 0; step < maxSteps; step++) {
        int distance = 0;
        size_t choice = 0;
        for (size_t i = 0; i < 6; i++) {
            if (uniq[i].second > 0) {
                int temp = dist(uniq[i].first, waypoint);
                if (temp > distance) {
                    distance = temp;
                    choice = i;
                }
            }
        }
        waypoint = uniq[choice].first;
        currSteps += distance;
        uniq[choice].second--;
        updatedProgram.push_back(waypoint);
        // std::cout << waypoint << " " << distance << " " << currSteps << "\n";
    }
    std::cout << "Part 2 distance: " << currSteps << "\n";
    return 0;
}
