// #ifndef HEXAGON_H
// #define HEXAGON_H

// #include <lvgl.h>
// #include <math.h>
// #include <XPT2046_Touchscreen.h>

// class Hexagon {
// private:
//     lv_point_precise_t points[7];    // Wierzchołki heksagonu (używane)

//     lv_obj_t *border_line;           // Linia konturu (używana)
//     lv_obj_t *fill_line;             // Linia wypełnienia (używana)

//     lv_style_t border_style;         // Styl konturu (używany)
//     lv_style_t fill_style;           // Styl wypełnienia (używany)

//     int cx, cy;                      // Środek heksagonu (używane)
//     int radius;                      // Promień heksagonu (używane)
//     float rotate_deg;                // Obrót w stopniach (używane)
//     lv_color_t color;                // Kolor heksagonu (używany)

//     // ---------------- Nie używane / zakomentowane ----------------
//     // lv_color_t original_color;      // nieużywane
//     // lv_obj_t *btn;                  // przycisk LVGL, nieużywany
//     // void btn_event_cb(lv_event_t * e);  
//     // static void btn_event_cb_static(lv_event_t * e);
//     // ----------------------------------------------------------------

//     void fill();                     // metoda rysowania wypełnienia (używana)

// public:
//     Hexagon(int cx, int cy, int radius, float rotate_deg, lv_color_t color);

//     void draw();                     // rysowanie konturu i wypełnienia (używane)
//     bool isTouched(int x, int y);    // sprawdzenie czy punkt jest w heksagonie (używane)
// };

// #endif
