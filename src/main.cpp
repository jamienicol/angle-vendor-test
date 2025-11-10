#include <EGL/egl.h>
#include <GLES2/gl2.h>
#include <cstdio>

int main() {
  EGLDisplay dpy = eglGetDisplay(EGL_DEFAULT_DISPLAY);
  if (dpy == EGL_NO_DISPLAY) {
    std::puts("No EGL display");
    return 1;
  }
  std::puts("EGL headers are wired up. (Creating contexts omitted.)");
  return 0;
}
