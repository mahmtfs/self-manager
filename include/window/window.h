#include <FL/Fl.H>
#include <FL/Fl_Window.H>
#include <FL/Fl_Box.H>
#include <titlebar/titlebar.h>

namespace custom
{

class Window: public Fl_Window
{
public:
    Window(int W, int H, const char* L=0);
    int handle(int event) override;
    void resize(int X, int Y, int W, int H) override;

    custom::Titlebar* bar = nullptr;
    Fl_Box* content = nullptr;
};

}
