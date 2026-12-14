// Copyright (c) 2026 [Your Name] All rights reserved.
//
// Created by: VovaM
// Created on: December 14, 2026
// This program generates 10 random numbers, puts them in an array,
// and calculates the average using a loop.

#include <iostream>
#include <random>

// Constants
const int MAX_ARRAY_SIZE = 10;
const int MIN_NUM = 1;
const int MAX_NUM = 100;

int main() {
    // Declare the array and variable for the sum
    int arrayOfInt[MAX_ARRAY_SIZE];
    float total_sum = 0;

    // Setup the random number generator
    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_int_distribution<> distrib(MIN_NUM, MAX_NUM);

    // Generate 10 random numbers and print them
    for (int i = 0; i < MAX_ARRAY_SIZE; i++) {
        arrayOfInt[i] = distrib(gen);
        std::cout << "Random number added: " << arrayOfInt[i] << "\n";
    }

    // Calculate the average using a loop
    for (int i = 0; i < MAX_ARRAY_SIZE; i++) {
        total_sum += arrayOfInt[i];
    }

    float average = total_sum / MAX_ARRAY_SIZE;

    std::cout << "\nCalculations complete.\n";
    std::cout << "The average is: " << average << "\n";

    return 0;
}
