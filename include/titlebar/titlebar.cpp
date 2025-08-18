#include <titlebar/titlebar.h>

custom::Titlebar::Titlebar(int X, int Y, int W, int H, Fl_Color bgColor, Fl_Window* parent): 
    Fl_Group(X, Y, W, H), win(parent) 
{
    box(FL_FLAT_BOX);
    color(bgColor);

    Fl_Button *closeBtn = new Fl_Button(W-H, 0, H, H, "X");
    closeBtn->callback([](Fl_Widget*, void* v)
    {
        ((Fl_Window*)v)->hide();
    }, win);

    end();
}

int custom::Titlebar::handle(int event)
{
    if (Fl_Group::handle(event)) return 1;
    static int px, py;
    switch (event) 
    {
        case FL_PUSH:
            px = Fl::event_x_root() - win->x();
            py = Fl::event_y_root() - win->y();
            return 1;
        case FL_DRAG:
            win->position(Fl::event_x_root() - px,
                            Fl::event_y_root() - py);
            return 1;
    }
    return 0;
}

void custom::Titlebar::draw()
{
    Fl_Group::draw();
    fl_color(FL_WHITE);
    fl_draw(win->label(), x()+10, y()+20);
}
