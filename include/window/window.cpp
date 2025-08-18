#include <window/window.h>

custom::Window::Window(int W, int H, const char* L): Fl_Window(W, H, L) 
{
    border(0);
}

int custom::Window::handle(int event)
{
    static int resizeDir = 0;
    static int px, py;

    switch (event) {
        case FL_MOVE: {
            int ex = Fl::event_x();
            int ey = Fl::event_y();
            int grip = 8;
            resizeDir = 0;

            if (ex > w()-grip && ey > h()-grip) {
                cursor(FL_CURSOR_SE);
                resizeDir = 3;
            } else if (ex > w()-grip) {
                cursor(FL_CURSOR_WE);
                resizeDir = 1;
            } else if (ey > h()-grip) {
                cursor(FL_CURSOR_NS);
                resizeDir = 2;
            } else {
                cursor(FL_CURSOR_DEFAULT);
            }
            break;
        }

        case FL_PUSH:
            px = Fl::event_x_root();
            py = Fl::event_y_root();
            break;

        case FL_DRAG: {
            if (resizeDir == 0) break;
            int dx = Fl::event_x_root() - px;
            int dy = Fl::event_y_root() - py;
            int newW = w(), newH = h();

            if (resizeDir & 1) newW += dx;
            if (resizeDir & 2) newH += dy;
            if (resizeDir == 3) { newW += dx; newH += dy; }

            if (newW < 200) newW = 200;
            if (newH < 100) newH = 100;

            size(newW, newH);
            px = Fl::event_x_root();
            py = Fl::event_y_root();
            return 1;
        }
    }
    return Fl_Window::handle(event);
}

void custom::Window::resize(int X, int Y, int W, int H)
{
    Fl_Window::resize(X, Y, W, H);
    if (bar) bar->size(W, 30);
    if (content) content->resize(0, 30, W, H-30);
    redraw();
}
