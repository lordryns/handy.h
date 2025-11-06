//@lordryns (David)

// things defined using this are usually in percentage
// eg x=45% of GetScreenWidth()
typedef struct {
  int x;
  int y;
  int width;
  int height;
} PosSize;

PosSize set_dynamic_position(int x, int y, int width, int height);

#include <raylib.h>
// the GetScreenWidth() and GetScreenHeight() functions are included from raylib
PosSize set_dynamic_position(int x, int y, int width, int height) {
  PosSize pos_size;
  pos_size.x = (GetScreenWidth() / 100) * x;
  pos_size.y = (GetScreenHeight() / 100) * y;
  pos_size.width = (GetScreenWidth() / 100) * width;
  pos_size.height = (GetScreenHeight() / 100) * height;

  return pos_size;
}
