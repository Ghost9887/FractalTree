#include "raylib.h"
#include <stdlib.h>
#include <stdio.h>
#include <math.h>
#include <stdbool.h>

#define SCREEN_WIDTH 1200
#define SCREEN_HEIGHT 800
#define FPS 0

int depth = 10;
float branchAngle = 30.0f * (PI / 180);
float angle = 90.0f * (PI / 180);
float length = 100;
Vector2 pos = {SCREEN_WIDTH / 2, SCREEN_HEIGHT / 2};

void drawBranch(int depth, float angle, float length, Vector2 pos);

int main(){

  InitWindow(SCREEN_WIDTH, SCREEN_HEIGHT, "Fractal Tree");
  SetTargetFPS(FPS);

  while(!WindowShouldClose()){
    BeginDrawing();
      ClearBackground(BLACK);
      drawBranch(depth, angle, length, pos);
    EndDrawing();
  }

  CloseWindow();

  return 0;
}

void drawBranch(int depth, float angle, float length, Vector2 pos){
  if(depth <= 0){
    return;
  }
  float x = pos.x + cos(angle) * length;
  float y = pos.y - sin(angle) * length;
  Vector2 endPos = { x, y };
  DrawLineEx(pos, endPos, 2, GREEN); 
  float newLength = length * 0.7;
  depth -= 1;
  drawBranch(depth, angle + branchAngle , newLength, endPos); //right
  drawBranch(depth, angle - branchAngle, newLength, endPos); //left

}
