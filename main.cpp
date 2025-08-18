#include <FL/Fl.H>
#include <window/window.h>

int main(int argc, char **argv) 
{
    custom::Window *window = new custom::Window(500, 500, "Self-Manager");

    window->begin();
    window->bar = new custom::Titlebar(0, 0, window->w(), 30, FL_BLACK, window);
    window->content = new Fl_Box(0, 30, window->w(), window->h()-30, "Main Content");
    window->content->box(FL_UP_BOX);
    window->end();

    window->show();
    return Fl::run();
}
