#pragma once

#include <vector>

struct Point {
    int x;
    int y;
};

enum class CellType {
    Obstacle = 0,
    AnyDirection = 1,
    RightOnly = 2,
    LeftOnly = 3,
    UpOnly = 4,
    DownOnly = 5
};

struct Grid {
    int width;
    int height;
    std::vector<CellType> cells;
};

struct Order {
    Point pickup;
    Point delivery;
    int releaseStep;  // kiedy dodano
};

struct ProblemInstance {
    Grid grid;
    std::vector<Point> robotStarts;
    std::vector<Order> orders;

    int horizonSteps;                 // K
    double cellSizeMeters;            // a
    double robotSpeedMetersPerSecond; // v, wspólne dla floty
    double loadingSeconds;
    double unloadingSeconds;
    double maxOrderTimeSeconds;       // Limit liczony od zgłoszenia
    double timeWeight;                // α, waga dystansu β = 1 - α
};