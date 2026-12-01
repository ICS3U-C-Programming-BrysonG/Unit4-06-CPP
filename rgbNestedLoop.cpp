// Copyright (c) 2026 Bryson G All rights reserved.
// .
// Created by: Bryson G
// Date: 11,23,2026
// This program uses nested loops to print out all
// the possible combinations of RGB values

#include <iostream>
#include <cstdio>
int main() {
    // Declare variables
    int red;
    int green;
    int blue;

    // Loop through all the possible values of red, green, and blue
    for (red = 0; red <= 3; red++) {
        for (green = 0; green <= 3; green++) {
            for (blue = 0; blue <= 3; blue++) {
                // Print out the current combination of RGB values
                printf("\033[1;38;2;%i;%i;%imRGB(%i, %i, %i) \n"
                    , red, green, blue, red, green, blue);
            }
        }
    }
}
