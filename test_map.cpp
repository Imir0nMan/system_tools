#include "map_params.h"

#include <iostream>
#include <vector>
#include <string>



int main(int argc, char* argv[]) {
    if (argc < 3) return 1;
    int n = std::stoi(argv[1]); // rows
    int m = std::stoi(argv[2]); // cols

    std::vector<int> mat(n * m);           // contiguous storage
    auto at = [&](int i, int j) -> int& {  // accessor (0-based)
        return mat[i * m + j];
    };

    // example: set and print
    at(0,0) = 42;
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j)
            std::cout << at(i,j) << (j+1==m?'\n':' ');
    }
    return 0;
}
