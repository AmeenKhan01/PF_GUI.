
#include "raylib.h"
#include <string>
using namespace std;

const int GRID = 24;
const int COLORS = 9;
const int CELL = 20;

// Artwork title and theme
string title = "CUTE PIXEL CAT";
string theme = "Retro Pixel Art Gallery";

// Student information
string studentName = "Ameen Khan";
string rollNumber = "250201085";
string section = "CS 07-b";

// Original 24x24 pixel artwork
int art[24][24] = {

{0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0},
{0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0},
{0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0},
{0,0,0,5,0,0,0,1,1,0,0,0,0,0,1,1,0,0,0,0,0,0,0,0},
{0,0,0,0,0,0,0,1,1,0,0,0,0,0,1,1,0,0,5,0,0,0,0,0},
{0,0,0,0,0,0,1,1,4,4,1,1,1,1,4,4,1,1,0,0,0,0,0,0},
{0,0,0,0,0,0,1,4,4,1,1,1,1,1,4,1,4,1,0,0,0,0,0,0},
{0,0,0,0,0,1,1,4,1,4,1,1,1,1,4,4,1,1,0,0,0,0,0,0},
{0,0,0,0,0,1,1,1,1,1,1,1,1,1,1,1,1,1,0,0,0,0,0,0},
{0,0,0,0,0,1,1,1,1,2,2,2,2,2,2,1,1,1,0,0,0,0,0,0},
{0,0,0,0,0,1,1,1,2,2,2,2,2,2,2,2,1,1,0,0,0,0,0,0},
{0,0,0,0,0,1,1,2,2,3,8,2,2,2,3,8,2,1,1,0,0,0,0,0},
{0,0,0,0,0,1,1,2,2,3,2,2,2,2,3,2,2,1,1,0,0,0,0,0},
{0,0,0,0,0,1,1,2,2,2,2,2,2,2,2,2,2,1,1,0,0,0,0,0},
{0,0,0,0,0,1,3,3,3,2,2,4,4,2,3,3,3,1,0,0,0,0,0,0},
{0,0,0,0,0,1,1,2,2,2,2,3,3,2,2,2,2,1,1,0,0,0,0,0},
{0,0,0,0,0,0,1,1,2,2,2,2,2,2,2,2,1,1,0,0,0,0,0,0},
{0,0,0,0,0,0,1,1,1,2,2,2,2,2,2,1,1,1,0,0,0,0,0,0},
{0,0,0,0,6,0,1,1,1,1,1,1,1,1,1,1,1,0,0,6,0,0,0,0},
{0,0,0,0,0,0,0,0,0,6,6,6,6,6,6,0,0,0,0,0,0,0,0,0},
{0,0,0,0,0,0,0,0,0,0,5,5,5,5,0,0,0,0,0,0,0,0,0,0},
{0,0,0,6,0,0,0,7,0,0,0,0,0,0,7,0,0,0,0,6,0,0,0,0},
{0,0,0,6,0,0,7,7,7,0,0,0,0,0,7,7,7,7,0,6,0,0,0,0},
{0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0}

};

// Color names
string colorNames[9] = {
    "Space Background",
    "Orange Fur",
    "Cream Face",
    "Dark Brown",
    "Pink",
    "Golden Yellow",
    "Sky Blue",
    "Green",
    "White"
};

// Switch-based color mapper
Color getPixelColor(int code) {

    switch(code) {

        case 0: return {18, 24, 42, 255};
        case 1: return {240, 145, 55, 255};
        case 2: return {255, 225, 180, 255};
        case 3: return {75, 40, 30, 255};
        case 4: return {255, 110, 145, 255};
        case 5: return {255, 205, 55, 255};
        case 6: return {75, 180, 235, 255};
        case 7: return {65, 180, 100, 255};
        case 8: return {255, 255, 255, 255};

        default: return BLACK;
    }
}

// Draw bordered panel
void drawPanel(int x, int y, int w, int h) {

    DrawRectangle(x, y, w, h, {28, 37, 58, 255});

    DrawRectangleLines(x, y, w, h,
                       {100, 130, 170, 255});
}

int main() {

    // Dynamic pixel counting
    int counts[9] = {0};

    for(int i = 0; i < GRID; i++) {

        for(int j = 0; j < GRID; j++) {

            counts[art[i][j]]++;
        }
    }

    int totalCells = GRID * GRID;
    int artworkPixels = totalCells - counts[0];

    int colorsUsed = 0;

    for(int i = 0; i < COLORS; i++) {

        if(counts[i] > 0) {
            colorsUsed++;
        }
    }

    // Initialize Raylib window
    InitWindow(1200, 850, "PF - Pixel Art Gallery");

    SetTargetFPS(60);

    while(!WindowShouldClose()) {

        BeginDrawing();

        ClearBackground({12, 17, 30, 255});

        // 1. OUTER FRAME
        DrawRectangleLines(20, 20, 1160, 810, WHITE);

        // 2. HEADER BOX
        drawPanel(40, 45, 1100, 90);

        DrawText(title.c_str(), 65, 60, 32, GOLD);

        DrawText(theme.c_str(), 65, 100, 18, LIGHTGRAY);

        // 3. PIXEL ART CANVAS BOX
        drawPanel(40, 155, 640, 565);

        DrawText("24 x 24 PIXEL ART CANVAS",
                 160, 170, 20, WHITE);

        int startX = 120;
        int startY = 205;

        // Draw artwork using nested loops
        for(int i = 0; i < GRID; i++) {

            for(int j = 0; j < GRID; j++) {

                int x = startX + j * CELL;
                int y = startY + i * CELL;

                Color pixel = getPixelColor(art[i][j]);

                DrawRectangle(x, y, CELL, CELL, pixel);

                DrawRectangleLines(x, y, CELL, CELL,
                                   {45, 55, 75, 255});
            }
        }

        // 4. COLOR LEGEND AND STATISTICS BOX
        drawPanel(700, 155, 440, 565);

        DrawText("COLOR LEGEND & STATS",
                 725, 175, 22, WHITE);

        // Display colors and dynamic counts
        for(int i = 0; i < COLORS; i++) {

            int y = 220 + i * 43;

            DrawRectangle(725, y, 28, 28,
                          getPixelColor(i));

            DrawRectangleLines(725, y, 28, 28, WHITE);

            DrawText(colorNames[i].c_str(),
                     765, y + 5, 16, WHITE);

            DrawText(TextFormat("%d px", counts[i]),
                     1035, y + 5, 17, GOLD);
        }

        DrawLine(720, 620, 1120, 620, GRAY);

        // Dynamic summary statistics
        DrawText(TextFormat("Total Cells: %d", totalCells),
                 725, 635, 17, WHITE);

        DrawText(TextFormat("Artwork Pixels: %d", artworkPixels),
                 725, 660, 17, WHITE);

        DrawText(TextFormat("Colors Used: %d / 9", colorsUsed),
                 725, 685, 17, GOLD);

        // 5. FOOTER BOX
        drawPanel(40, 740, 1100, 70);

        DrawText(TextFormat("Student: %s",
                 studentName.c_str()),
                 60, 765, 17, WHITE);

        DrawText(TextFormat("Roll No: %s",
                 rollNumber.c_str()),
                 350, 765, 17, WHITE);

        DrawText(TextFormat("Section: %s",
                 section.c_str()),
                 650, 765, 17, WHITE);

        DrawText("PF GUI CARD",
                 930, 765, 18, GOLD);

        EndDrawing();
    }

    CloseWindow();

    return 0;
}