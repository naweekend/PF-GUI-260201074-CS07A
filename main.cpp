#include "raylib.h"
#include <string>

using namespace std;

const int GRID_ROWS = 24;
const int GRID_COLS = 24;
const int NUM_COLORS = 9;

const int ARTWORK[GRID_ROWS][GRID_COLS] = {
    {8, 0, 0, 0, 0, 0, 0, 0, 8, 0, 0, 0, 0, 0, 0, 0, 8, 0, 0, 0, 0, 0, 0, 0},
    {8, 0, 0, 0, 0, 0, 0, 0, 1, 1, 1, 1, 1, 1, 1, 1, 8, 0, 0, 0, 0, 0, 0, 0},
    {8, 8, 8, 8, 8, 8, 8, 8, 1, 5, 5, 5, 5, 5, 5, 1, 8, 8, 8, 8, 8, 8, 8, 8},
    {0, 0, 0, 0, 8, 0, 0, 0, 1, 5, 4, 5, 5, 4, 5, 1, 0, 0, 0, 0, 8, 0, 0, 0},
    {0, 0, 0, 0, 8, 0, 0, 0, 1, 5, 5, 5, 5, 5, 5, 1, 0, 0, 0, 0, 8, 0, 0, 0},
    {8, 8, 8, 3, 8, 8, 8, 8, 1, 4, 5, 5, 5, 5, 5, 1, 8, 8, 8, 8, 3, 8, 8, 8},
    {8, 0, 2, 3, 2, 0, 0, 0, 1, 5, 5, 5, 5, 5, 4, 1, 8, 0, 0, 2, 3, 2, 0, 0},
    {8, 0, 0, 1, 0, 0, 0, 0, 1, 5, 5, 5, 5, 5, 5, 1, 8, 0, 0, 0, 1, 0, 0, 0},
    {8, 8, 8, 1, 8, 8, 8, 8, 1, 1, 1, 1, 1, 1, 1, 1, 8, 8, 8, 8, 1, 8, 8, 8},
    {0, 0, 0, 1, 8, 0, 0, 0, 0, 0, 0, 0, 8, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0},
    {0, 0, 0, 0, 8, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 0, 8, 0, 0, 0},
    {8, 8, 8, 8, 1, 2, 2, 3, 4, 4, 4, 4, 4, 4, 4, 4, 3, 2, 2, 1, 8, 8, 8, 8},
    {8, 0, 0, 0, 1, 2, 3, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 3, 2, 1, 0, 0, 0, 0},
    {8, 0, 0, 0, 1, 2, 3, 4, 4, 4, 4, 3, 3, 4, 4, 4, 4, 3, 2, 1, 0, 0, 0, 0},
    {8, 8, 8, 8, 1, 2, 1, 5, 5, 5, 5, 3, 3, 5, 5, 5, 5, 1, 2, 1, 8, 8, 8, 8},
    {1, 1, 1, 1, 1, 2, 2, 2, 2, 2, 2, 3, 3, 2, 2, 2, 2, 2, 2, 1, 1, 1, 1, 1},
    {6, 6, 6, 6, 1, 2, 1, 5, 5, 5, 5, 1, 1, 5, 5, 5, 5, 1, 2, 1, 6, 6, 6, 6},
    {6, 6, 8, 6, 1, 2, 1, 5, 5, 5, 5, 5, 5, 5, 5, 5, 5, 1, 2, 1, 8, 6, 6, 6},
    {6, 6, 2, 7, 1, 2, 1, 5, 5, 5, 5, 5, 5, 5, 5, 5, 5, 1, 2, 1, 2, 7, 6, 6},
    {6, 6, 7, 7, 1, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 1, 7, 7, 6, 6},
    {6, 6, 7, 7, 7, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 7, 7, 7, 6, 6},
    {6, 6, 7, 7, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 7, 7, 8, 6},
    {6, 6, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 6, 6},
    {6, 6, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 6, 8}};

Color MapColorCode(int code)
{
    switch (code)
    {
    case 0:
        return Color{86, 80, 112, 255};
    case 1:
        return Color{30, 28, 42, 255};
    case 2:
        return Color{252, 170, 90, 255};
    case 3:
        return Color{255, 222, 110, 255};
    case 4:
        return Color{70, 130, 235, 255};
    case 5:
        return Color{52, 64, 160, 255};
    case 6:
        return Color{140, 92, 64, 255};
    case 7:
        return Color{170, 50, 70, 255};
    case 8:
        return Color{52, 48, 70, 255};
    default:
        return MAGENTA;
    }
}

void CountPixels(const int grid[GRID_ROWS][GRID_COLS], int counts[NUM_COLORS])
{
    for (int i = 0; i < NUM_COLORS; i++)
    {
        counts[i] = 0;
    }
    for (int r = 0; r < GRID_ROWS; r++)
    {
        for (int c = 0; c < GRID_COLS; c++)
        {
            int code = grid[r][c];
            if (code >= 0 && code < NUM_COLORS)
            {
                counts[code]++;
            }
        }
    }
}

int main()
{
    const int screenWidth = 1120;
    const int screenHeight = 820;

    InitWindow(screenWidth, screenHeight, "PF GUI Assignment - Pixel Art Gallery Card");
    SetTargetFPS(60);

    string artTitle = "Treasure Chest";
    string artTheme = "Theme: Treasure Room (24x24, 9 Colors)";
    string studentName = "Ch Muhammad Nabeel Sadiq";
    string rollNumber = "260201074";
    string sectionName = "CS 07 A";
    string cardLabel = "Treasure Chest";

    string colorNames[NUM_COLORS] = {
        "Gray",
        "Charcoal",
        "Orange",
        "Gold",
        "Light Blue",
        "Dark Blue",
        "Brown",
        "Red",
        "Dark Gray"};

    int pixelCounts[NUM_COLORS];
    CountPixels(ARTWORK, pixelCounts);

    int totalCells = GRID_ROWS * GRID_COLS;
    int artworkPixels = 0;
    int colorsUsed = 0;

    for (int i = 0; i < NUM_COLORS; i++)
    {
        if (pixelCounts[i] > 0)
        {
            colorsUsed++;
        }
        if (i > 0)
        {
            artworkPixels += pixelCounts[i];
        }
    }

    Color bgMain = Color{11, 15, 23, 255};
    Color panelBg = Color{18, 25, 38, 255};
    Color borderCol = Color{68, 92, 128, 255};
    Color accentCol = Color{95, 210, 225, 255};
    Color textPrimary = Color{232, 238, 246, 255};
    Color textMuted = Color{150, 168, 194, 255};

    Rectangle outerFrame = {18, 18, screenWidth - 36, screenHeight - 36};
    Rectangle headerBox = {36, 36, screenWidth - 72, 92};
    Rectangle footerBox = {36, screenHeight - 96, screenWidth - 72, 60};

    float contentTop = headerBox.y + headerBox.height + 18;
    float contentHeight = footerBox.y - contentTop - 18;

    // Cell size comes from the available height; the canvas box then hugs the 24x24 grid
    int labelSpace = 52;
    int padding = 16;
    int availH = (int)contentHeight - labelSpace - padding;
    int cellSize = availH / GRID_ROWS;
    int gridWidth = GRID_COLS * cellSize;
    int gridHeight = GRID_ROWS * cellSize;

    Rectangle canvasBox = {36, contentTop, (float)(gridWidth + 2 * padding), contentHeight};
    Rectangle legendBox = {canvasBox.x + canvasBox.width + 18, contentTop,
                           (screenWidth - 36) - (canvasBox.x + canvasBox.width + 18), contentHeight};

    while (!WindowShouldClose())
    {
        BeginDrawing();
        ClearBackground(bgMain);

        DrawRectangleLinesEx(outerFrame, 2.0f, borderCol);

        DrawRectangleRec(headerBox, panelBg);
        DrawRectangleLinesEx(headerBox, 2.0f, borderCol);
        DrawText(artTitle.c_str(), (int)headerBox.x + 20, (int)headerBox.y + 16, 30, textPrimary);
        DrawText(artTheme.c_str(), (int)headerBox.x + 20, (int)headerBox.y + 56, 18, accentCol);

        DrawRectangleRec(canvasBox, panelBg);
        DrawRectangleLinesEx(canvasBox, 2.0f, borderCol);
        DrawText("24x24 PIXEL ART CANVAS", (int)canvasBox.x + 20, (int)canvasBox.y + 16, 20, textMuted);

        int gridStartX = (int)canvasBox.x + ((int)canvasBox.width - gridWidth) / 2;
        int gridStartY = (int)canvasBox.y + labelSpace + (availH - gridHeight) / 2;

        for (int r = 0; r < GRID_ROWS; r++)
        {
            for (int c = 0; c < GRID_COLS; c++)
            {
                Color cellColor = MapColorCode(ARTWORK[r][c]);
                int x = gridStartX + c * cellSize;
                int y = gridStartY + r * cellSize;
                DrawRectangle(x, y, cellSize, cellSize, cellColor);
            }
        }

        DrawRectangleRec(legendBox, panelBg);
        DrawRectangleLinesEx(legendBox, 2.0f, borderCol);
        DrawText("COLOR LEGEND", (int)legendBox.x + 20, (int)legendBox.y + 18, 22, textPrimary);

        int rowStartY = (int)legendBox.y + 58;
        int rowStep = 36;
        for (int i = 0; i < NUM_COLORS; i++)
        {
            int y = rowStartY + i * rowStep;
            Color swatch = MapColorCode(i);

            DrawRectangle((int)legendBox.x + 20, y, 24, 24, swatch);
            DrawRectangleLines((int)legendBox.x + 20, y, 24, 24, textPrimary);

            string label = to_string(i) + " - " + colorNames[i];
            DrawText(label.c_str(), (int)legendBox.x + 56, y + 3, 18, textPrimary);

            string countText = to_string(pixelCounts[i]) + " px";
            int textW = MeasureText(countText.c_str(), 18);
            DrawText(countText.c_str(), (int)(legendBox.x + legendBox.width) - 20 - textW, y + 3, 18, accentCol);
        }

        int dividerY = rowStartY + NUM_COLORS * rowStep + 14;
        DrawLine((int)legendBox.x + 20, dividerY, (int)(legendBox.x + legendBox.width) - 20, dividerY, borderCol);

        string totalText = "Total Grid Cells: " + to_string(totalCells);
        string artText = "Artwork Pixels (1-8): " + to_string(artworkPixels);
        string usedText = "Colors Used: " + to_string(colorsUsed) + " (Codes 0-8)";

        DrawText(totalText.c_str(), (int)legendBox.x + 20, dividerY + 18, 18, textMuted);
        DrawText(artText.c_str(), (int)legendBox.x + 20, dividerY + 46, 18, textMuted);
        DrawText(usedText.c_str(), (int)legendBox.x + 20, dividerY + 74, 18, textMuted);

        DrawRectangleRec(footerBox, panelBg);
        DrawRectangleLinesEx(footerBox, 2.0f, borderCol);

        string footerLeft = "Student: " + studentName + "   |   Roll No: " + rollNumber + "   |   Section: " + sectionName;
        DrawText(footerLeft.c_str(), (int)footerBox.x + 20, (int)footerBox.y + 19, 20, textPrimary);

        int labelW = MeasureText(cardLabel.c_str(), 20);
        DrawText(cardLabel.c_str(), (int)(footerBox.x + footerBox.width) - 20 - labelW, (int)footerBox.y + 19, 20, accentCol);

        EndDrawing();
    }

    CloseWindow();
    return 0;
}