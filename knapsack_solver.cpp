#include "knapsack_solver.h"
#include <iostream>
#include <algorithm>

KnapsackSolver::KnapsackSolver(int cap, int num) : capacity(cap), n(num) {}

void KnapsackSolver::readItems() {
    for (int i = 0; i < n; ++i) {
        int w, v;
        std::cin >> w >> v;
        items.push_back({i, w, v, (double)v / w});
    }
}

int KnapsackSolver::solve() {
    std::sort(items.begin(), items.end(), [](const Item& a, const Item& b) {
        return a.density > b.density;
    });

    int current_weight = 0;
    int current_value = 0;

    for (int i = 0; i < n; ++i) {
        if (current_weight + items[i].weight <= capacity) {
            current_weight += items[i].weight;
            current_value += items[i].value;
        }
    }

    return current_value;
}
