#include <FL/Fl.H>
#include <FL/Fl_Window.H>
#include <FL/Fl_Button.H>
#include <FL/fl_draw.H>

namespace custom
{

class Titlebar: public Fl_Group
{
public:
    Titlebar(int X, int Y, int W, int H, Fl_Color bgColor, Fl_Window* parent);
    int handle(int event) override;
    void draw() override;
private:
    Fl_Window* win;
};

}
