// #include "Hexagon.h"
// #include <stdio.h>
// #include <Arduino.h>

// Hexagon::Hexagon(int cx, int cy, int radius, float rotate_deg, lv_color_t color)
//     : border_line(nullptr),
//       fill_line(nullptr),
//       cx(cx),
//       cy(cy),
//       radius(radius),
//       rotate_deg(rotate_deg),
//       color(color)
//     //  btn(nullptr)
// {
//     // style konturu
//     lv_style_init(&border_style);
//     lv_style_set_line_width(&border_style, 3);
//     lv_style_set_line_color(&border_style, color);
//     lv_style_set_line_rounded(&border_style, true);

//     // style wypełnienia
//     lv_style_init(&fill_style);
//     lv_style_set_line_color(&fill_style, color);
//     lv_style_set_line_rounded(&fill_style, true);

//     // guzik
//     // float btn_size = radius * 0.866f; // sqrt(3)/2 ≈ 0.866
//     // btn = lv_btn_create(lv_scr_act());

//     // // original_color = color;

//     // lv_obj_set_size(btn, btn_size, btn_size);
//     // lv_obj_set_pos(btn, cx - btn_size/2, cy - btn_size/2);
//     // lv_obj_add_event_cb(btn, btn_event_cb_static, LV_EVENT_ALL, this); // przypisanie callbacku
// }

// bool Hexagon::isTouched(int x, int y) {
//     // Odległość punktu od środka heksagonu
//     float dx = x - cx;
//     float dy = y - cy;
//     float distance = sqrt(dx*dx + dy*dy);

//     // Przybliżenie: jeśli w promieniu hexagonu
//     return distance <= radius;
// }

// // rysowanie konturu heksagonu
// void Hexagon::draw() {
//     float rotate_rad = rotate_deg * 3.14159265f / 180.0f;

//     for(int i = 0; i < 6; i++) {
//         float angle = i * 2 * 3.14159265f / 6 + rotate_rad;
//         points[i].x = cx + (int)(radius * cos(angle));
//         points[i].y = cy + (int)(radius * sin(angle));
//     }
//     points[6] = points[0];

//     if(!border_line) {
//         border_line = lv_line_create(lv_scr_act());
//         lv_obj_add_style(border_line, &border_style, 0);
//     }

//     lv_line_set_points(border_line, points, 7);

//    fill();
// }

// // rysowanie wypełnienia
// void Hexagon::fill() {
//     float rotate_rad = rotate_deg * 3.14159265f / 180.0f;

//     int inner_radius = radius / 2;        // wewnętrzny odstęp od konturu
//     int fill_width   = inner_radius * 1.9;  // grubość linii wypełnienia

//     for(int i = 0; i < 6; i++) {
//         float angle = i * 2 * 3.14159265f / 6 + rotate_rad;
//         points[i].x = cx + (int)(inner_radius * cos(angle));
//         points[i].y = cy + (int)(inner_radius * sin(angle));
//     }
//     points[6] = points[0];

//     if(!fill_line) {
//         fill_line = lv_line_create(lv_scr_act());
//         lv_style_set_line_color(&fill_style, color);
//         lv_style_set_line_width(&fill_style, fill_width);
//         lv_style_set_line_rounded(&fill_style, true);
//         lv_obj_add_style(fill_line, &fill_style, 0);
//     }

//     lv_line_set_points(fill_line, points, 7);
// }


// // void Hexagon::draw() {
// //     float rotate_rad = rotate_deg * 3.14159265f / 180.0f;

// //     for(int i = 0; i < 6; i++) {
// //         float angle = i * 2 * 3.14159265f / 6 + rotate_rad;
// //         points[i].x = cx + (int)(radius * cos(angle));
// //         points[i].y = cy + (int)(radius * sin(angle));
// //     }
// //     points[6] = points[0];

// //     if(!border_line) {
// //         border_line = lv_line_create(lv_scr_act());
// //         lv_style_init(&border_style);
// //         lv_style_set_line_width(&border_style, 3);
// //         lv_style_set_line_color(&border_style, color);
// //         lv_style_set_line_rounded(&border_style, true);
// //         lv_obj_add_style(border_line, &border_style, 0);
// //     }

// //     lv_line_set_points(border_line, points, 7);

// //     fill();
// // }


// // void Hexagon::fill() {
// //     float rotate_rad = rotate_deg * 3.14159265f / 180.0f;

// //     int inner_radius = radius/2;        // odstęp od konturu
// //     int fill_width   = inner_radius * 2;  // kontrolowana grubość

// //     for(int i = 0; i < 6; i++) {
// //         float angle = i * 2 * 3.14159265f / 6 + rotate_rad;
// //         points[i].x = cx + (int)(inner_radius * cos(angle));
// //         points[i].y = cy + (int)(inner_radius * sin(angle));
// //     }
// //     points[6] = points[0];

// //     if(!fill_line) {
// //         fill_line = lv_line_create(lv_scr_act());
// //         lv_style_init(&fill_style);
// //         lv_style_set_line_color(&fill_style, color);
// //         lv_style_set_line_width(&fill_style, fill_width);
// //         lv_style_set_line_rounded(&fill_style, true);
// //         lv_obj_add_style(fill_line, &fill_style, 0);
// //     }

// //     lv_line_set_points(fill_line, points, 7);
// // }
