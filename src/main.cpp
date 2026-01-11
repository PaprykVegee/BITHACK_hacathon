// //>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>> 03_Main_Project

// ///////////////////////////////////////////////////////////////////////////////////////////////////////////
// // In this project, the LED will be controlled by buttons, switches and sliders with touchscreen input.  //
// // To control the LED, the PWM feature on the ESP32 is used.                                             //
// // The program code or command to use PWM in this project uses                                           //
// // "Arduino core for the ESP32 or ESP32 board add-on Version 2.0.16".                                    //
// // The program code will "Error" in the "PWM code" section if you use                                    //
// // "Arduino core for the ESP32" Version 3.0 or later,                                                    //
// // because there are some differences in the program code for                                            //
// // PWM between Arduino core for the ESP32 Version 2.x and version 3.o or later.                          //
// //                                                                                                       //
// // If you still want to use "Arduino core for the ESP32 Version 3.0",                                    //
// // then you must change the program code in the PWM section to be compatible with                        //
// // "Arduino core for the ESP32" Version 3.0 or later.                                                    //
// // Program code guide to use PWM if using "Arduino core for the ESP32" Version 3.0 or later, see here:   //
// // - https://randomnerdtutorials.com/esp32-pwm-arduino-ide/                                              //
// // - https://docs.espressif.com/projects/arduino-esp32/en/latest/migration_guides/2.x_to_3.0.html#ledc   //
// //                                                                                                       //
// // If you only want to try buttons, switches and sliders without LEDs,                                   //
// // you can delete or comment out the lines of code in the LED control section.                           //
// ///////////////////////////////////////////////////////////////////////////////////////////////////////////

// //---------------------------------------- Including Libraries.
// #include <lvgl.h>
// #include <TFT_eSPI.h>
// #include <XPT2046_Touchscreen.h>
// #include <Arduino.h>
// //>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>> 03_Main_Project

// ///////////////////////////////////////////////////////////////////////////////////////////////////////////
// // In this project, the LED will be controlled by buttons, switches and sliders with touchscreen input.  //
// // To control the LED, the PWM feature on the ESP32 is used.                                             //
// // The program code or command to use PWM in this project uses                                           //
// // "Arduino core for the ESP32 or ESP32 board add-on Version 2.0.16".                                    //
// // The program code will "Error" in the "PWM code" section if you use                                    //
// // "Arduino core for the ESP32" Version 3.0 or later,                                                    //
// // because there are some differences in the program code for                                            //
// // PWM between Arduino core for the ESP32 Version 2.x and version 3.o or later.                          //
// //                                                                                                       //
// // If you still want to use "Arduino core for the ESP32 Version 3.0",                                    //
// // then you must change the program code in the PWM section to be compatible with                        //
// // "Arduino core for the ESP32" Version 3.0 or later.                                                    //
// // Program code guide to use PWM if using "Arduino core for the ESP32" Version 3.0 or later, see here:   //
// // - https://randomnerdtutorials.com/esp32-pwm-arduino-ide/                                              //
// // - https://docs.espressif.com/projects/arduino-esp32/en/latest/migration_guides/2.x_to_3.0.html#ledc   //
// //                                                                                                       //
// // If you only want to try buttons, switches and sliders without LEDs,                                   //
// // you can delete or comment out the lines of code in the LED control section.                           //
// ///////////////////////////////////////////////////////////////////////////////////////////////////////////

// //---------------------------------------- Including Libraries.
// #include <lvgl.h>
// #include <TFT_eSPI.h>
// #include <XPT2046_Touchscreen.h>

// #include "Hexagon.h"
// //---------------------------------------- 

// // Defines the T_CS Touchscreen PIN.
// #define T_CS_PIN  13 //--> T_CS

// // Defines the PIN for the LED.
// // DELETE OR COMMENT OUT THE LINES OF CODE BELOW IF YOU DON'T WANT TO USE LEDS.
// #define LED_PIN   27

// // Defines the width and height of the screen.
// #define SCREEN_WIDTH  240
// #define SCREEN_HEIGHT 320

// // Variables for x, y and z values ​​on the touchscreen.
// int x, y, z;

// #define DRAW_BUF_SIZE (SCREEN_WIDTH * SCREEN_HEIGHT / 10 * (LV_COLOR_DEPTH / 8))
// uint32_t draw_buf[DRAW_BUF_SIZE / 4];

// //---------------------------------------- Global variables for objects or widgets.
// static lv_obj_t * btn_Count, * btn_Count_Label;
// int btn_Count_Val = 0;

// static lv_obj_t * btn_Toggle, * btn_Toggle_Label;

// static lv_obj_t * slider_label;
// //---------------------------------------- 

// // Variables for PWM settings.
// // In this project, PWM is used to control the LED.
// // DELETE OR COMMENT OUT THE LINES OF CODE BELOW IF YOU DON'T WANT TO USE LEDS.
// const int PWM_CHANNEL = 0;    // ESP32 has 16 channels which can generate 16 independent waveforms.
// const int PWM_FREQ = 5000;    // Frequency in Hz. Official ESP32 example uses 5,000Hz.
// const int PWM_RESOLUTION = 8; // 8 bits PWM resolution(0-255). But ESP32 can go up to 16 bits.

// // Declaring the "XPT2046_Touchscreen" object as "touchscreen" and its settings.
// XPT2046_Touchscreen touchscreen(T_CS_PIN);



// //________________________________________________________________________________ log_print()
// // If logging is enabled, it will inform the user about what is happening in the library.
// void log_print(lv_log_level_t level, const char * buf) {
//   LV_UNUSED(level);
//   Serial.println(buf);
//   Serial.flush();
// }
// //________________________________________________________________________________ 



// //________________________________________________________________________________ touchscreen_read()
// // Get the Touchscreen data.
// void touchscreen_read(lv_indev_t * indev, lv_indev_data_t * data) {
//   // Checks if Touchscreen was touched, and prints X, Y and Pressure (Z)
//   if(touchscreen.touched()) {
//     // Get Touchscreen points
//     TS_Point p = touchscreen.getPoint();
    
//     // Calibrate Touchscreen points with map function to the correct width and height.
//     x = map(p.x, 332, 3575, 1, SCREEN_WIDTH);
//     y = map(p.y, 272, 3741, 1, SCREEN_HEIGHT);
//     z = p.z;

//     data->state = LV_INDEV_STATE_PRESSED;

//     // Set the coordinates.
//     data->point.x = x;
//     data->point.y = y;

//     // Print Touchscreen info about X, Y and Pressure (Z) on the Serial Monitor.
//     /*Serial.print("X = ");
//     Serial.print(x);
//     Serial.print(" | Y = ");
//     Serial.print(y);
//     Serial.print(" | Pressure = ");
//     Serial.print(z);
//     Serial.println();*/
//   }
//   else {
//     data->state = LV_INDEV_STATE_RELEASED;
//   }
// }
// //________________________________________________________________________________ 



// //________________________________________________________________________________ event_handler_btn_Count()
// // Callback that is triggered when "btn_Count" is clicked.
// // static void event_handler_btn_Count(lv_event_t * e) {
// //   lv_event_code_t code = lv_event_get_code(e);
  
// //   if(code == LV_EVENT_CLICKED) {
// //     btn_Count_Val++;

// //     lv_obj_t * new_btn_Count_Label = lv_obj_get_child(btn_Count, 0);
// //     lv_label_set_text_fmt(new_btn_Count_Label, "Btn Count : %d", btn_Count_Val);
    
// //     LV_LOG_USER("Button Count clicked, Count : %d.\n", (int)btn_Count_Val);
// //   }
// // }
// //________________________________________________________________________________ 



// //________________________________________________________________________________ event_handler_btn_Toggle()
// // Callback that is triggered when "btn_Toggle" is clicked/toggled.
// // static void event_handler_btn_Toggle(lv_event_t * e) {
// //   lv_event_code_t code = lv_event_get_code(e);
// //   lv_obj_t * obj = (lv_obj_t*) lv_event_get_target(e);
// //   if(code == LV_EVENT_VALUE_CHANGED) {
// //     LV_UNUSED(obj);

// //     bool checked = lv_obj_has_state(obj, LV_STATE_CHECKED);

// //     static lv_style_t style_New_Bg_Color;
// //     lv_style_init(&style_New_Bg_Color);

// //     lv_obj_t * new_btn_Toggle_Label = lv_obj_get_child(btn_Toggle, 0);
    
// //     if (checked == true) {
// //       lv_style_set_bg_color(&style_New_Bg_Color, lv_color_make(255, 0, 0));
// //       lv_label_set_text_fmt(new_btn_Toggle_Label, "Toggled : Off");
      
// //       // Turn on the LED.
// //       // DELETE OR COMMENT OUT THE LINES OF CODE BELOW IF YOU DON'T WANT TO USE LEDS.
// //       ledcWrite(PWM_CHANNEL, 255);
// //     } else {
// //       lv_style_set_bg_color(&style_New_Bg_Color, lv_color_make(0, 128, 0));
// //       lv_label_set_text_fmt(new_btn_Toggle_Label, "Toggled : On");
      
// //       // Turn off the LED.
// //       // DELETE OR COMMENT OUT THE LINES OF CODE BELOW IF YOU DON'T WANT TO USE LEDS.
// //       ledcWrite(PWM_CHANNEL, 0);
// //     }
    
// //     lv_obj_add_style(btn_Toggle, &style_New_Bg_Color, 0);
    
// //     LV_LOG_USER("Toggled : %s.\n", lv_obj_has_state(obj, LV_STATE_CHECKED) ? "On" : "Off");
// //   }
// // }
// //________________________________________________________________________________ 



// //________________________________________________________________________________ event_handler_Switch()
// // Callback that is triggered when "Switch" is clicked/toggled.
// // static void event_handler_Switch(lv_event_t * e) {
// //   lv_event_code_t code = lv_event_get_code(e);
// //   lv_obj_t * obj = (lv_obj_t*) lv_event_get_target(e);
// //   if(code == LV_EVENT_VALUE_CHANGED) {
// //     LV_UNUSED(obj);

// //     bool checked = lv_obj_has_state(obj, LV_STATE_CHECKED);

// //     if (checked == true) {
// //       // Turn on the LED.
// //       // DELETE OR COMMENT OUT THE LINES OF CODE BELOW IF YOU DON'T WANT TO USE LEDS.
// //       ledcWrite(PWM_CHANNEL, 255);
// //     } else {
// //       // Turn on the LED.
// //       // DELETE OR COMMENT OUT THE LINES OF CODE BELOW IF YOU DON'T WANT TO USE LEDS.
// //       ledcWrite(PWM_CHANNEL, 0);
// //     }
    
// //     LV_LOG_USER("State: %s.\n", lv_obj_has_state(obj, LV_STATE_CHECKED) ? "On" : "Off");
// //   }
// // }
// // //________________________________________________________________________________ 



// //________________________________________________________________________________ slider_event_callback()
// // Callback that prints the current slider value on the TFT display and Serial Monitor for debugging purposes.
// static void slider_event_callback(lv_event_t * e) {
//   lv_obj_t * slider = (lv_obj_t*) lv_event_get_target(e);
//   char buf[8];
//   lv_snprintf(buf, sizeof(buf), "%d%%", (int)lv_slider_get_value(slider));
//   lv_label_set_text(slider_label, buf);
//   lv_obj_align_to(slider_label, slider, LV_ALIGN_OUT_BOTTOM_MID, 0, 10);
//   LV_LOG_USER("Slider changed to %d%%.\n", (int)lv_slider_get_value(slider));
  
//   // Control LED brightness with Slider.
//   // DELETE OR COMMENT OUT THE LINES OF CODE BELOW IF YOU DON'T WANT TO USE LEDS.
//   int PWM_Val = map((int)lv_slider_get_value(slider), 0, 100, 0, 255);
//   ledcWrite(PWM_CHANNEL, PWM_Val);
// }
// //________________________________________________________________________________ 



// //________________________________________________________________________________ lv_create_main_gui()
// void lv_create_main_gui(void) {
//   // //---------------------------------------- Set the screen background color.
//   // // Without this line of code, the default screen background color is white.
//   // lv_obj_set_style_bg_color(lv_scr_act(), LV_COLOR_MAKE(255,255,255), LV_PART_MAIN);
//   // //---------------------------------------- 

//   // //---------------------------------------- Create text with a "span" aligned center on top ("ESP32 + TFT LCD Touchscreen ILI9341 + LVGL").
//   // lv_obj_t * spans = lv_spangroup_create(lv_screen_active());
//   // lv_obj_set_style_text_align(spans, LV_TEXT_ALIGN_CENTER, 0);
//   // lv_obj_set_width(spans, 300);
//   // lv_spangroup_set_mode(spans, LV_SPAN_MODE_BREAK);
//   // lv_obj_align(spans, LV_ALIGN_TOP_MID, 0, 20); //--> lv_obj_align(object, Alignment Type, x, y);
//   //                                               //--> For more details about alignment, see here : https://docs.lvgl.io/master/widgets/obj.html#alignment
//   //                                               //--> List of alignments, see here : https://docs.lvgl.io/8.3/overview/coords.html#align

//   // lv_span_t * span;
//   // span = lv_spangroup_new_span(spans);
//   // lv_span_set_text(span, "ESP32 + TFT LCD Touchscreen ILI9341 + LVGL");
//   // lv_style_set_text_color(&span->style,  LV_COLOR_MAKE(165, 42, 42));
//   // //---------------------------------------- 

//   // //---------------------------------------- Create a Button (btn_Count).
//   // btn_Count = lv_button_create(lv_screen_active());
//   // lv_obj_add_event_cb(btn_Count, event_handler_btn_Count, LV_EVENT_ALL, NULL);
//   // lv_obj_align(btn_Count, LV_ALIGN_TOP_LEFT, 20, 85);
//   // lv_obj_remove_flag(btn_Count, LV_OBJ_FLAG_PRESS_LOCK);

//   // // Set button color.
//   // static lv_style_t btn_Count_Bg_Color;
//   // lv_style_init(&btn_Count_Bg_Color);
//   // lv_style_set_bg_color(&btn_Count_Bg_Color, lv_color_make(160, 32, 240));
//   // lv_obj_add_style(btn_Count, &btn_Count_Bg_Color, 0);

//   // btn_Count_Label = lv_label_create(btn_Count);
//   // lv_label_set_text(btn_Count_Label, "Btn Count : 0");
//   // lv_obj_center(btn_Count_Label);

//   // // For more customized buttons, see here : 
//   // // - https://docs.lvgl.io/master/examples.html#create-styles-from-scratch-for-buttons
//   // // - https://docs.lvgl.io/master/widgets/button.html
//   // //---------------------------------------- 

//   // //---------------------------------------- Create a Toggle button (btn_Toggle).
//   // btn_Toggle = lv_button_create(lv_screen_active());
//   // lv_obj_add_event_cb(btn_Toggle, event_handler_btn_Toggle, LV_EVENT_ALL, NULL);
//   // lv_obj_align(btn_Toggle, LV_ALIGN_TOP_RIGHT, -20, 85);
//   // lv_obj_add_flag(btn_Toggle, LV_OBJ_FLAG_CHECKABLE);
//   // lv_obj_set_height(btn_Toggle, LV_SIZE_CONTENT);

//   // // Set button color.
//   // static lv_style_t btn_Toggle_Bg_Color;
//   // lv_style_init(&btn_Toggle_Bg_Color);
//   // lv_style_set_bg_color(&btn_Toggle_Bg_Color, lv_color_make(0, 128, 0));
//   // lv_obj_add_style(btn_Toggle, &btn_Toggle_Bg_Color, 0);

//   // btn_Toggle_Label = lv_label_create(btn_Toggle);
//   // lv_label_set_text(btn_Toggle_Label, "Toggled : On");
//   // lv_obj_center(btn_Toggle_Label);
//   // //---------------------------------------- 

//   // //---------------------------------------- Create a Switch button (my_Switch).
//   // lv_obj_t * my_Switch;
//   // my_Switch = lv_switch_create(lv_screen_active());
//   // lv_obj_add_event_cb(my_Switch, event_handler_Switch, LV_EVENT_ALL, NULL);
//   // lv_obj_align(my_Switch, LV_ALIGN_TOP_MID, 0, 135);
//   // lv_obj_set_style_bg_color(my_Switch, lv_color_make(204, 204, 204), 0);  //--> Set the switch indicator color when "off".
//   // lv_obj_set_style_bg_color(my_Switch, lv_color_make(0,128,128), LV_PART_INDICATOR | LV_STATE_CHECKED); //--> Set the switch indicator color when "on".
//   // lv_obj_clear_state(my_Switch, LV_STATE_CHECKED);
//   // //---------------------------------------- 
  
//   // //---------------------------------------- Create a slider aligned in the center bottom of the TFT display.
//   // // lv_obj_t * slider = lv_slider_create(lv_screen_active());
//   // // lv_obj_align(slider, LV_ALIGN_TOP_MID, 0, 185);
//   // // lv_obj_add_event_cb(slider, slider_event_callback, LV_EVENT_VALUE_CHANGED, NULL);
//   // // lv_slider_set_range(slider, 0, 100);
//   // // lv_obj_set_style_anim_duration(slider, 2000, 0);

//   // // // Create a label below the slider to display the current slider value.
//   // // slider_label = lv_label_create(lv_screen_active());
//   // // lv_label_set_text(slider_label, "0%");
//   // // lv_obj_align_to(slider_label, slider, LV_ALIGN_TOP_MID, 0, 20);
//   // //---------------------------------------- 
// }
// //________________________________________________________________________________ 



// //________________________________________________________________________________ VOID SETUP()
// void setup() {
//   // put your setup code here, to run once:

//   Serial.begin(9600);
//   Serial.println();
//   delay(3000);

//   //---------------------------------------- PWM settings.
//   // Delete or comment out the lines of code in this section if you don't want to use LEDs.
  
//   // ledcSetup(uint8_t channel, double freq, uint8_t resolution_bits);
//   ledcSetup(PWM_CHANNEL, PWM_FREQ, PWM_RESOLUTION);

//   // ledcAttachPin(uint8_t pin, uint8_t channel);
//   ledcAttachPin(LED_PIN, PWM_CHANNEL);
//   delay(500);
//   //---------------------------------------- 
  
//   Serial.println("ESP32 + TFT LCD Touchscreen ILI9341 320x240 + LVGL");
//   Serial.println();
  
//   String LVGL_Arduino = String("LVGL Library Version: ") + lv_version_major() + "." + lv_version_minor() + "." + lv_version_patch();
//   Serial.println(LVGL_Arduino);

//   // Start LVGL.
//   lv_init();
  
//   // Register print function for debugging.
//   lv_log_register_print_cb(log_print);

//   // Start the SPI for the touchscreen and init the touchscreen.
//   touchscreen.begin();

//   // Set the Touchscreen rotation in landscape mode.
//   // Note: in some displays, the touchscreen might be upside down, so you might need to set the rotation to 2. "touchscreen.setRotation(2);"
//   touchscreen.setRotation(2);

//   // Create a display object.
//   lv_display_t * disp;
  
//   // Initialize the TFT display using the TFT_eSPI library.
//   disp = lv_tft_espi_create(SCREEN_WIDTH, SCREEN_HEIGHT, draw_buf, sizeof(draw_buf));
//   lv_display_set_rotation(disp, LV_DISPLAY_ROTATION_90);
    
//   // Initialize an LVGL input device object (Touchscreen).
//   lv_indev_t * indev = lv_indev_create();
//   lv_indev_set_type(indev, LV_INDEV_TYPE_POINTER);
  
//   // Set the callback function to read Touchscreen input.
//   lv_indev_set_read_cb(indev, touchscreen_read);

//   // Function to draw the GUI (text, buttons and sliders).
//   //lv_create_main_gui();

//   // int new_middle = SCREEN_HEIGHT/2;
//   // int r = 40;

//   // int offset = 5;

//   // Rząd 1
//   // Hexagon hex1(new_middle/2, r+offset, r, 30, lv_color_make(0, 255, 0));   // zielony
//   // hex1.draw();

//   // Hexagon hex2(new_middle/2+1.5*r/sqrt(3), 2.5*r+offset, r, 30, lv_color_make(0, 255, 255)); 
//   // hex2.draw();

//   // Hexagon hex3(new_middle/2-1.5*r/sqrt(3), 2.5*r+offset, r, 30, lv_color_make(255, 255, 0));
//   // hex3.draw();

//   // Hexagon hex4(new_middle/2-3*r/sqrt(3), 4*r+offset, r, 30, lv_color_make(255, 0, 0));
//   // hex4.draw();

//   // Hexagon hex5(new_middle/2+3*r/sqrt(3), 4*r+offset, r, 30, lv_color_make(0, 0, 255));
//   // hex5.draw();

//   // Hexagon hex6(new_middle/2, 4*r+offset, r, 30, lv_color_make(255, 0, 255));
//   // hex6.draw();
// }
// //________________________________________________________________________________ 


// //________________________________________________________________________________ VOID LOOP()
// void loop() {
//   // put your main code here, to run repeatedly:


// //   int new_middle = SCREEN_HEIGHT/3;
// //   int r = 40;

// //   int offset = 5;

// //  // Rząd 1
// //   Hexagon hex1(new_middle, r+offset, r, 30, lv_color_make(0, 255, 0));   // zielony
// //   hex1.draw();

// //   Hexagon hex2(new_middle+1.5*r/sqrt(3), 2.5*r+offset, r, 30, lv_color_make(0, 255, 255)); 
// //   hex2.draw();

// //   Hexagon hex3(new_middle-1.5*r/sqrt(3), 2.5*r+offset, r, 30, lv_color_make(255, 255, 0));
// //   hex3.draw();

// //   Hexagon hex4(new_middle-3*r/sqrt(3), 4*r+offset, r, 30, lv_color_make(255, 0, 0));
// //   hex4.draw();

// //   Hexagon hex5(new_middle+3*r/sqrt(3), 4*r+offset, r, 30, lv_color_make(0, 0, 255));
// //   hex5.draw();

// //   Hexagon hex6(new_middle, 4*r+offset, r, 30, lv_color_make(255, 0, 255));
// //   hex6.draw();

// //   if (touchscreen.touched()) {
// //       TS_Point p = touchscreen.getPoint();
      
// //       // Calibrate Touchscreen points with map function to the correct width and height.
// //       x = map(p.x, 332, 3575, 1, SCREEN_WIDTH);
// //       y = map(p.y, 272, 3741, 1, SCREEN_HEIGHT);

// //       Serial.print("Touch X: "); Serial.print(x);
// //       Serial.print(" | Y: "); Serial.print(y);
// //       Serial.print(" | Pressure: "); Serial.println(z);

// //       if(hex1.isTouched(x, y)) Serial.println("Hex1 color: green");
// //       else if(hex2.isTouched(x, y)) Serial.println("Hex2 color: cyan");
// //       else if(hex3.isTouched(x, y)) Serial.println("Hex3 color: yellow");
// //       else if(hex4.isTouched(x, y)) Serial.println("Hex4 color: red");
// //       else if(hex5.isTouched(x, y)) Serial.println("Hex5 color: blue");
// //       else if(hex6.isTouched(x, y)) Serial.println("Hex6 color: magenta");

// //       delay(50);
// //   }




//   lv_task_handler();  // let the GUI do its work.
//   lv_tick_inc(5);     // tell LVGL how much time has passed.
//   delay(5);           // let this time pass.
// }
// //________________________________________________________________________________ 
// //<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<

//>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>> 03_Main_Project

///////////////////////////////////////////////////////////////////////////////////////////////////////////
// In this project, the LED will be controlled by buttons, switches and sliders with touchscreen input.  //
// To control the LED, the PWM feature on the ESP32 is used.                                             //
// The program code or command to use PWM in this project uses                                           //
// "Arduino core for the ESP32 or ESP32 board add-on Version 2.0.16".                                    //
// The program code will "Error" in the "PWM code" section if you use                                    //
// "Arduino core for the ESP32" Version 3.0 or later,                                                    //
// because there are some differences in the program code for                                            //
// PWM between Arduino core for the ESP32 Version 2.x and version 3.o or later.                          //
//                                                                                                       //
// If you still want to use "Arduino core for the ESP32 Version 3.0",                                    //
// then you must change the program code in the PWM section to be compatible with                        //
// "Arduino core for the ESP32" Version 3.0 or later.                                                    //
// Program code guide to use PWM if using "Arduino core for the ESP32" Version 3.0 or later, see here:   //
// - https://randomnerdtutorials.com/esp32-pwm-arduino-ide/                                              //
// - https://docs.espressif.com/projects/arduino-esp32/en/latest/migration_guides/2.x_to_3.0.html#ledc   //
//                                                                                                       //
// If you only want to try buttons, switches and sliders without LEDs,                                   //
// you can delete or comment out the lines of code in the LED control section.                           //
///////////////////////////////////////////////////////////////////////////////////////////////////////////

//---------------------------------------- Including Libraries.
#include <lvgl.h>
#include <TFT_eSPI.h>
#include <XPT2046_Touchscreen.h>

#include <Arduino.h>
#include <Wire.h>
#include <Adafruit_NeoPixel.h>

#include <ESP32Servo.h>
#include <HX711.h>
//---------------------------------------- 

// ledy 
#define LED_PIN 17
#define NUM_LEDS 30

// stałe kolory
static const uint8_t CZERWONY[3]   = {255, 0, 0};
static const uint8_t ZIELONY[3]    = {0, 255, 0};
static const uint8_t NIEBIESKI[3]  = {0, 0, 255};
static const uint8_t ZOLTY[3]      = {255, 255, 0};
static const uint8_t POMARANCZOWY[3] = {255, 140, 26};
static const uint8_t FIOLETOWY[3]  = {128, 0, 255};


Adafruit_NeoPixel strip(NUM_LEDS, LED_PIN, NEO_GRB + NEO_KHZ800);

// Defines the T_CS Touchscreen PIN.
#define T_CS_PIN  13 //--> T_CS

// Defines the PIN for the LED.
// DELETE OR COMMENT OUT THE LINES OF CODE BELOW IF YOU DON'T WANT TO USE LEDS.
#define LED_PIN   27

// Defines the width and height of the screen.
#define SCREEN_WIDTH  240
#define SCREEN_HEIGHT 320

// Variables for x, y and z values ​​on the touchscreen.
int x, y, z;

#define DRAW_BUF_SIZE (SCREEN_WIDTH * SCREEN_HEIGHT / 10 * (LV_COLOR_DEPTH / 8))
uint32_t draw_buf[DRAW_BUF_SIZE / 4];

//---------------------------------------- Global variables for objects or widgets.
static lv_obj_t * btn_Count, * btn_Count_Label;
int btn_Count_Val = 0;

static lv_obj_t * btn_Toggle, * btn_Toggle_Label;

static lv_obj_t * slider_label;
//---------------------------------------- 

// Variables for PWM settings.
// In this project, PWM is used to control the LED.
// DELETE OR COMMENT OUT THE LINES OF CODE BELOW IF YOU DON'T WANT TO USE LEDS.
const int PWM_CHANNEL = 0;    // ESP32 has 16 channels which can generate 16 independent waveforms.
const int PWM_FREQ = 5000;    // Frequency in Hz. Official ESP32 example uses 5,000Hz.
const int PWM_RESOLUTION = 8; // 8 bits PWM resolution(0-255). But ESP32 can go up to 16 bits.

// Declaring the "XPT2046_Touchscreen" object as "touchscreen" and its settings.
XPT2046_Touchscreen touchscreen(T_CS_PIN);


const char *color_name = nullptr;




//________________________________________________________________________________ log_print()
// If logging is enabled, it will inform the user about what is happening in the library.
void log_print(lv_log_level_t level, const char * buf) {
  LV_UNUSED(level);
  Serial.println(buf);
  Serial.flush();
}
//________________________________________________________________________________ 



//________________________________________________________________________________ touchscreen_read()
// Get the Touchscreen data.
void touchscreen_read(lv_indev_t * indev, lv_indev_data_t * data) {
  // Checks if Touchscreen was touched, and prints X, Y and Pressure (Z)
  if(touchscreen.touched()) {
    // Get Touchscreen points
    TS_Point p = touchscreen.getPoint();
    
    // Calibrate Touchscreen points with map function to the correct width and height.
    x = map(p.x, 332, 3575, 1, SCREEN_WIDTH);
    y = map(p.y, 272, 3741, 1, SCREEN_HEIGHT);
    z = p.z;

    data->state = LV_INDEV_STATE_PRESSED;

    // Set the coordinates.
    data->point.x = x;
    data->point.y = y;

    // Print Touchscreen info about X, Y and Pressure (Z) on the Serial Monitor.
    /*Serial.print("X = ");
    Serial.print(x);
    Serial.print(" | Y = ");
    Serial.print(y);
    Serial.print(" | Pressure = ");
    Serial.print(z);
    Serial.println();*/
  }
  else {
    data->state = LV_INDEV_STATE_RELEASED;
  }
}
//________________________________________________________________________________ 



//________________________________________________________________________________ event_handler_btn_Count()
// Callback that is triggered when "btn_Count" is clicked.
static void event_handler_btn_Count(lv_event_t * e) {
  lv_event_code_t code = lv_event_get_code(e);
  
  if(code == LV_EVENT_CLICKED) {
    btn_Count_Val++;

    lv_obj_t * new_btn_Count_Label = lv_obj_get_child(btn_Count, 0);
    lv_label_set_text_fmt(new_btn_Count_Label, "Btn Count : %d", btn_Count_Val);
    
    LV_LOG_USER("Button Count clicked, Count : %d.\n", (int)btn_Count_Val);
  }
}
//________________________________________________________________________________ 



//________________________________________________________________________________ event_handler_btn_Toggle()
// Callback that is triggered when "btn_Toggle" is clicked/toggled.
static void event_handler_btn_Toggle(lv_event_t * e) {
  lv_event_code_t code = lv_event_get_code(e);
  lv_obj_t * obj = (lv_obj_t*) lv_event_get_target(e);
  if(code == LV_EVENT_VALUE_CHANGED) {
    LV_UNUSED(obj);

    bool checked = lv_obj_has_state(obj, LV_STATE_CHECKED);

    static lv_style_t style_New_Bg_Color;
    lv_style_init(&style_New_Bg_Color);

    lv_obj_t * new_btn_Toggle_Label = lv_obj_get_child(btn_Toggle, 0);
    
    if (checked == true) {
      lv_style_set_bg_color(&style_New_Bg_Color, lv_color_make(255, 0, 0));
      lv_label_set_text_fmt(new_btn_Toggle_Label, "Toggled : Off");
      
      // Turn on the LED.
      // DELETE OR COMMENT OUT THE LINES OF CODE BELOW IF YOU DON'T WANT TO USE LEDS.
      ledcWrite(PWM_CHANNEL, 255);
    } else {
      lv_style_set_bg_color(&style_New_Bg_Color, lv_color_make(0, 128, 0));
      lv_label_set_text_fmt(new_btn_Toggle_Label, "Toggled : On");
      
      // Turn off the LED.
      // DELETE OR COMMENT OUT THE LINES OF CODE BELOW IF YOU DON'T WANT TO USE LEDS.
      ledcWrite(PWM_CHANNEL, 0);
    }
    
    lv_obj_add_style(btn_Toggle, &style_New_Bg_Color, 0);
    
    LV_LOG_USER("Toggled : %s.\n", lv_obj_has_state(obj, LV_STATE_CHECKED) ? "On" : "Off");
  }
}
//________________________________________________________________________________ 



//________________________________________________________________________________ event_handler_Switch()
// Callback that is triggered when "Switch" is clicked/toggled.
static void event_handler_Switch(lv_event_t * e) {
  lv_event_code_t code = lv_event_get_code(e);
  lv_obj_t * obj = (lv_obj_t*) lv_event_get_target(e);
  if(code == LV_EVENT_VALUE_CHANGED) {
    LV_UNUSED(obj);

    bool checked = lv_obj_has_state(obj, LV_STATE_CHECKED);

    if (checked == true) {
      // Turn on the LED.
      // DELETE OR COMMENT OUT THE LINES OF CODE BELOW IF YOU DON'T WANT TO USE LEDS.
      ledcWrite(PWM_CHANNEL, 255);
    } else {
      // Turn on the LED.
      // DELETE OR COMMENT OUT THE LINES OF CODE BELOW IF YOU DON'T WANT TO USE LEDS.
      ledcWrite(PWM_CHANNEL, 0);
    }
    
    LV_LOG_USER("State: %s.\n", lv_obj_has_state(obj, LV_STATE_CHECKED) ? "On" : "Off");
  }
}
//________________________________________________________________________________ 



//________________________________________________________________________________ slider_event_callback()
// Callback that prints the current slider value on the TFT display and Serial Monitor for debugging purposes.
static void slider_event_callback(lv_event_t * e) {
  lv_obj_t * slider = (lv_obj_t*) lv_event_get_target(e);
  char buf[8];
  lv_snprintf(buf, sizeof(buf), "%d%%", (int)lv_slider_get_value(slider));
  lv_label_set_text(slider_label, buf);
  lv_obj_align_to(slider_label, slider, LV_ALIGN_OUT_BOTTOM_MID, 0, 10);
  LV_LOG_USER("Slider changed to %d%%.\n", (int)lv_slider_get_value(slider));
  
  // Control LED brightness with Slider.
  // DELETE OR COMMENT OUT THE LINES OF CODE BELOW IF YOU DON'T WANT TO USE LEDS.
  int PWM_Val = map((int)lv_slider_get_value(slider), 0, 100, 0, 255);
  ledcWrite(PWM_CHANNEL, PWM_Val);
}
//________________________________________________________________________________ 


static bool start_evt = false;

uint8_t rgb[3] = {0, 0, 0};

static void color_btn_event_cb(lv_event_t * e)
{
    uint8_t* new_rgb = (uint8_t*) lv_event_get_user_data(e);

    // --- ZAMIANA ŻÓŁTY ↔ ZIELONY ---
    // if (new_rgb[0] == 255 && new_rgb[1] == 255 && new_rgb[2] == 0) {
    //     // żółty → zielony
    //     rgb[0] = 0;
    //     rgb[1] = 255;
    //     rgb[2] = 0;
    // }
    // else if (new_rgb[0] == 0 && new_rgb[1] == 255 && new_rgb[2] == 0) {
    //     // zielony → żółty
    //     rgb[0] = 255;
    //     rgb[1] = 255;
    //     rgb[2] = 0;
    // }
    // else {
        // reszta bez zmian
        rgb[0] = new_rgb[0];
        rgb[1] = new_rgb[1];
        rgb[2] = new_rgb[2];
   // }

    uint32_t kolorLED = strip.Color(rgb[0], rgb[1], rgb[2]);

    for (int i = 0; i < NUM_LEDS; i++)
        strip.setPixelColor(i, kolorLED);

    strip.show();

    Serial.print("Wybrany kolor RGB: ");
    Serial.print(rgb[0]); Serial.print(",");
    Serial.print(rgb[1]); Serial.print(",");
    Serial.println(rgb[2]);
}

static bool dispenseInit = true;


static void start_btn_event_cb(lv_event_t* e){
    if (rgb[0] == 0 && rgb[1] == 0 && rgb[2] == 0) {
        start_evt = false;
        dispenseInit = false;
        return;
    }

    start_evt = true;
    dispenseInit = false;   // wymusi inicjalizację w loop()
}



// ===== SERWO =====
const int SERVO_PIN0 = 14; // R
const int SERVO_PIN1 = 32; // G
const int SERVO_PIN2 = 33; // B

const int POS_OPEN  = 0;
const int POS_CLOSE = 80;

Servo servo0, servo1, servo2;

static bool servo0_state = false;
static bool servo1_state = false;
static bool servo2_state = false;

struct ServoCtrl {
    Servo* servo;
    bool* state;
};

static void servo_btn_clb(lv_event_t* e) {
    ServoCtrl* ctrl = (ServoCtrl*) lv_event_get_user_data(e);
    *(ctrl->state) = !(*(ctrl->state));  // zmiana stanu

    Serial1.println(*(ctrl->state));

    if (*(ctrl->state)) {
        ctrl->servo->write(POS_OPEN);
    } else {
        ctrl->servo->write(POS_CLOSE);
    }
}

// WAGA /////////////////////////////
const int HX_DOUT = 25;
const int HX_SCK  = 26;

unsigned long lastPrint = 0;

// Skalowanie (Twoja stała z dotychczasowych testów)
const float RAW_PER_KG = 115923.0f;

// Szybki filtr EMA
const float ALPHA = 0.25f; // 0.2–0.4; większe = szybciej, bardziej szumi
float emaKg = 0.0f;
bool emaInit = false;

HX711 scale;
long raw0 = 0; // offset (0 kg)

float round2g(float kg) {
  return round(kg / 0.002f) * 0.002f;
}

float defoult_weight = 0.05; // w kg



//________________________________________________________________________________ lv_create_main_gui()
void lv_create_main_gui(void) {
  const int btn_size = 50;
  const int spacing  = 10;
  const int start_y  = 50;

  lv_obj_t * parent = lv_screen_active();
  int screen_w = lv_obj_get_width(parent);

  // ================= KOLORY RGB =================
  static const uint8_t CZERWONY[3]   = {255, 0, 0};
  static const uint8_t ZOLTY[3]    = {255, 255, 0};
  static const uint8_t NIEBIESKI[3]  = {0, 0, 255};
  static const uint8_t ZIELONY[3]      = {0, 255, 0};
  static const uint8_t POMARANCZOWY[3] = {255, 140, 26};
  static const uint8_t FIOLETOWY[3]  = {128, 0, 255};

  // ================= ROW 1 =================
  lv_obj_t * btn_1 = lv_button_create(parent);
  lv_obj_set_size(btn_1, btn_size, btn_size);
  lv_obj_set_pos(btn_1, (screen_w - btn_size) / 2, start_y);
  lv_obj_set_style_bg_color(btn_1, lv_color_make(255, 255, 0), LV_PART_MAIN | LV_STATE_DEFAULT);
  lv_obj_set_style_bg_color(btn_1, lv_color_make(255, 255, 0), LV_PART_MAIN | LV_STATE_PRESSED);
  lv_obj_add_event_cb(btn_1, color_btn_event_cb, LV_EVENT_CLICKED, (void*)ZOLTY);
  lv_obj_t * lbl_1 = lv_label_create(btn_1);
  lv_label_set_text(lbl_1, "1");
  lv_obj_center(lbl_1);

  // ================= ROW 2 =================
  int row2_width = (btn_size * 2) + spacing;
  int row2_x = (screen_w - row2_width) / 2;

  // Pomarańczowy
  lv_obj_t * btn_2_1 = lv_button_create(parent);
  lv_obj_set_size(btn_2_1, btn_size, btn_size);
  lv_obj_set_pos(btn_2_1, row2_x, start_y + btn_size + spacing);
  lv_obj_set_style_bg_color(btn_2_1, lv_color_make(255, 128, 0), LV_PART_MAIN | LV_STATE_DEFAULT);
  lv_obj_set_style_bg_color(btn_2_1, lv_color_make(255, 128, 0), LV_PART_MAIN | LV_STATE_PRESSED);
  lv_obj_add_event_cb(btn_2_1, color_btn_event_cb, LV_EVENT_CLICKED, (void*)POMARANCZOWY);
  lv_obj_t * lbl_2_1 = lv_label_create(btn_2_1);
  lv_label_set_text(lbl_2_1, "1");
  lv_obj_center(lbl_2_1);

  // Zielony
  lv_obj_t * btn_2_2 = lv_button_create(parent);
  lv_obj_set_size(btn_2_2, btn_size, btn_size);
  lv_obj_set_pos(btn_2_2, row2_x + btn_size + spacing, start_y + btn_size + spacing);
  lv_obj_set_style_bg_color(btn_2_2, lv_color_make(0, 255, 0), LV_PART_MAIN | LV_STATE_DEFAULT);
  lv_obj_set_style_bg_color(btn_2_2, lv_color_make(0, 255, 0), LV_PART_MAIN | LV_STATE_PRESSED);
  lv_obj_add_event_cb(btn_2_2, color_btn_event_cb, LV_EVENT_CLICKED, (void*)ZIELONY);
  lv_obj_t * lbl_2_2 = lv_label_create(btn_2_2);
  lv_label_set_text(lbl_2_2, "2");
  lv_obj_center(lbl_2_2);

  // ================= ROW 3 =================
  int row3_width = (btn_size * 3) + (spacing * 2);
  int row3_x = (screen_w - row3_width) / 2;

  // Czerwony
  lv_obj_t * btn_3_1 = lv_button_create(parent);
  lv_obj_set_size(btn_3_1, btn_size, btn_size);
  lv_obj_set_pos(btn_3_1, row3_x, start_y + 2 * (btn_size + spacing));
  lv_obj_set_style_bg_color(btn_3_1, lv_color_make(255, 0, 0), LV_PART_MAIN | LV_STATE_DEFAULT);
  lv_obj_set_style_bg_color(btn_3_1, lv_color_make(255, 0, 0), LV_PART_MAIN | LV_STATE_PRESSED);
  lv_obj_add_event_cb(btn_3_1, color_btn_event_cb, LV_EVENT_CLICKED, (void*)CZERWONY);
  lv_obj_t * lbl_3_1 = lv_label_create(btn_3_1);
  lv_label_set_text(lbl_3_1, "1");
  lv_obj_center(lbl_3_1);

  // Fioletowy
  lv_obj_t * btn_3_2 = lv_button_create(parent);
  lv_obj_set_size(btn_3_2, btn_size, btn_size);
  lv_obj_set_pos(btn_3_2, row3_x + btn_size + spacing, start_y + 2 * (btn_size + spacing));
  lv_obj_set_style_bg_color(btn_3_2, lv_color_make(128, 0, 255), LV_PART_MAIN | LV_STATE_DEFAULT);
  lv_obj_set_style_bg_color(btn_3_2, lv_color_make(128, 0, 255), LV_PART_MAIN | LV_STATE_PRESSED);
  lv_obj_add_event_cb(btn_3_2, color_btn_event_cb, LV_EVENT_CLICKED, (void*)FIOLETOWY);
  lv_obj_t * lbl_3_2 = lv_label_create(btn_3_2);
  lv_label_set_text(lbl_3_2, "2");
  lv_obj_center(lbl_3_2);

  // Niebieski
  lv_obj_t * btn_3_3 = lv_button_create(parent);
  lv_obj_set_size(btn_3_3, btn_size, btn_size);
  lv_obj_set_pos(btn_3_3, row3_x + 2 * (btn_size + spacing), start_y + 2 * (btn_size + spacing));
  lv_obj_set_style_bg_color(btn_3_3, lv_color_make(0, 0, 255), LV_PART_MAIN | LV_STATE_DEFAULT);
  lv_obj_set_style_bg_color(btn_3_3, lv_color_make(0, 0, 255), LV_PART_MAIN | LV_STATE_PRESSED);
  lv_obj_add_event_cb(btn_3_3, color_btn_event_cb, LV_EVENT_CLICKED, (void*)NIEBIESKI);
  lv_obj_t * lbl_3_3 = lv_label_create(btn_3_3);
  lv_label_set_text(lbl_3_3, "3");
  lv_obj_center(lbl_3_3);


  lv_obj_t * start_btn = lv_button_create(parent);
  lv_obj_set_size(start_btn, btn_size, btn_size);
  lv_obj_set_pos(start_btn, (screen_w - btn_size) / 2 + spacing*4 + spacing*3, start_y);
  lv_obj_set_style_bg_color(start_btn, lv_color_make(204, 102, 255), LV_PART_MAIN | LV_STATE_DEFAULT);
  lv_obj_set_style_bg_color(start_btn, lv_color_make(204, 102, 255), LV_PART_MAIN | LV_STATE_PRESSED);
  lv_obj_add_event_cb(start_btn, start_btn_event_cb, LV_EVENT_CLICKED, (void*)NIEBIESKI);
  lv_obj_t * lbl_start = lv_label_create(start_btn);
  lv_label_set_text(lbl_start, "Start");
  lv_obj_center(lbl_start);



  // serwo guziki
  // Przygotowujemy kontrolery
  static ServoCtrl ctrl0 = { &servo0, &servo0_state };
  static ServoCtrl ctrl1 = { &servo1, &servo1_state };
  static ServoCtrl ctrl2 = { &servo2, &servo2_state };

  // Przypięcie serw do pinów
  servo0.attach(SERVO_PIN0); servo0.write(POS_CLOSE);
  servo1.attach(SERVO_PIN1); servo1.write(POS_CLOSE);
  servo2.attach(SERVO_PIN2); servo2.write(POS_CLOSE);

  // Tworzenie przycisków
  lv_obj_t* serwo_btn0 = lv_button_create(parent);
  lv_obj_set_size(serwo_btn0, btn_size, btn_size);
  lv_obj_set_pos(serwo_btn0, (screen_w - btn_size)/5 - 30, start_y);
  lv_obj_set_style_bg_color(serwo_btn0, lv_color_make(255,0,0), LV_PART_MAIN | LV_STATE_DEFAULT);
  lv_obj_set_style_bg_color(serwo_btn0, lv_color_make(200,0,0), LV_PART_MAIN | LV_STATE_PRESSED);
  lv_obj_add_event_cb(serwo_btn0, servo_btn_clb, LV_EVENT_CLICKED, &ctrl0);

  lv_obj_t* serwo_btn1 = lv_button_create(parent);
  lv_obj_set_size(serwo_btn1, btn_size, btn_size);
  lv_obj_set_pos(serwo_btn1, (screen_w - btn_size)/5 - 30, start_y + spacing + btn_size);
  lv_obj_set_style_bg_color(serwo_btn1, lv_color_make(255,255,0), LV_PART_MAIN | LV_STATE_DEFAULT);
  lv_obj_set_style_bg_color(serwo_btn1, lv_color_make(200,200,0), LV_PART_MAIN | LV_STATE_PRESSED);
  lv_obj_add_event_cb(serwo_btn1, servo_btn_clb, LV_EVENT_CLICKED, &ctrl1);

  lv_obj_t* serwo_btn2 = lv_button_create(parent);
  lv_obj_set_size(serwo_btn2, btn_size, btn_size);
  lv_obj_set_pos(serwo_btn2, (screen_w - btn_size)/5 - 30, start_y + 2*(spacing + btn_size));
  lv_obj_set_style_bg_color(serwo_btn2, lv_color_make(255,255,0), LV_PART_MAIN | LV_STATE_DEFAULT);
  lv_obj_set_style_bg_color(serwo_btn2, lv_color_make(200,200,0), LV_PART_MAIN | LV_STATE_PRESSED);
  lv_obj_add_event_cb(serwo_btn2, servo_btn_clb, LV_EVENT_CLICKED, &ctrl2);

}
//________________________________________________________________________________ 



//________________________________________________________________________________ VOID SETUP()
void setup() {
  // put your setup code here, to run once:

  Serial.begin(9600);
  Serial.println();
  delay(3000);

  scale.begin(HX_DOUT, HX_SCK);

  //---------------------------------------- PWM settings.
  // Delete or comment out the lines of code in this section if you don't want to use LEDs.
  
  // ledcSetup(uint8_t channel, double freq, uint8_t resolution_bits);
  ledcSetup(PWM_CHANNEL, PWM_FREQ, PWM_RESOLUTION);

  // ledcAttachPin(uint8_t pin, uint8_t channel);
  ledcAttachPin(LED_PIN, PWM_CHANNEL);
  delay(500);
  //---------------------------------------- 
  
  Serial.println("ESP32 + TFT LCD Touchscreen ILI9341 320x240 + LVGL");
  Serial.println();
  
  String LVGL_Arduino = String("LVGL Library Version: ") + lv_version_major() + "." + lv_version_minor() + "." + lv_version_patch();
  Serial.println(LVGL_Arduino);

  // Start LVGL.
  lv_init();
  
  // Register print function for debugging.
  lv_log_register_print_cb(log_print);

  // Start the SPI for the touchscreen and init the touchscreen.
  touchscreen.begin();

  // Set the Touchscreen rotation in landscape mode.
  // Note: in some displays, the touchscreen might be upside down, so you might need to set the rotation to 2. "touchscreen.setRotation(2);"
  touchscreen.setRotation(3);

  // Create a display object.
  lv_display_t * disp;
  
  // Initialize the TFT display using the TFT_eSPI library.
  disp = lv_tft_espi_create(SCREEN_WIDTH, SCREEN_HEIGHT, draw_buf, sizeof(draw_buf));
  lv_display_set_rotation(disp, LV_DISPLAY_ROTATION_90);
    
  // Initialize an LVGL input device object (Touchscreen).
  lv_indev_t * indev = lv_indev_create();
  lv_indev_set_type(indev, LV_INDEV_TYPE_POINTER);
  
  // Set the callback function to read Touchscreen input.
  lv_indev_set_read_cb(indev, touchscreen_read);

  // Function to draw the GUI (text, buttons and sliders).
  lv_create_main_gui();
}


//________________________________________________________________________________ 

float* calculate_proportion(float defoult_weight) {

    uint8_t r = rgb[0];
    uint8_t g = rgb[1];
    uint8_t b = rgb[2];

    // --- ZAMIANA KOLORÓW ---
    // żółty (255,255,0) → zielony (0,255,0)
    if (r == 255 && g == 255 && b == 0) {
        r = 0;
        g = 255;
        b = 0;
    }
    // zielony (0,255,0) → cyjan (0,255,255)
    else if (r == 0 && g == 255 && b == 0) {
        r = 0;
        g = 255;
        b = 255;
    }

    int sum = r + g + b;
    if (sum == 0) sum = 1; // zabezpieczenie

    float R_ratio = (float)r / sum;
    float G_ratio = (float)g / sum;
    float B_ratio = (float)b / sum;

    float* result = (float*) malloc(3 * sizeof(float));
    result[0] = defoult_weight * R_ratio;
    result[1] = defoult_weight * G_ratio;
    result[2] = defoult_weight * B_ratio;

    return result;
}

float remainingR = 0, remainingG = 0, remainingB = 0;
bool doneR = false, doneG = false, doneB = false;
static float prevKg = 0;

bool tareDone = false;

void loop() {
    lv_task_handler();
    lv_tick_inc(5);
    delay(5);

    // ===== JEDNORAZOWE ZEROWANIE (SZYBKIE) =====
    if (!start_evt && !tareDone && scale.is_ready()) {
        raw0 = scale.read();    // szybkie zero (bez tare)
        tareDone = true;
    }

    // ===== NALewanie =====
    if (start_evt && scale.is_ready()) {

        // --- INIT JEDNORAZOWY ---
        if (!dispenseInit) {

            raw0 = scale.read();   // punkt odniesienia
            tareDone = true;

            emaInit = false;
            emaKg = 0;
            prevKg = 0;

            float* mass = calculate_proportion(defoult_weight);

            remainingR = mass[0];
            remainingG = mass[1];
            remainingB = mass[2];

            doneR = doneG = doneB = false;

            free(mass);

            dispenseInit = true;
            Serial.println("DISPENSE INIT DONE");
            return;
        }

        // --- ODCZYT MASY ---
        long raw = scale.read();
        long delta = raw - raw0;
        float kgInstant = (float)labs(delta) / RAW_PER_KG;

        if (!emaInit) {
            emaKg = kgInstant;
            emaInit = true;
        } else {
            emaKg = (ALPHA * kgInstant) + ((1.0f - ALPHA) * emaKg);
        }

        float kgOut = emaKg;

        float deltaKg = kgOut - prevKg;
        if (deltaKg < 0) deltaKg = 0;   // zabezpieczenie
        prevKg = kgOut;

        // ===== SEKWENCJA R → G → B =====
        if (!doneR) {
            servo0.write(POS_OPEN);
            remainingR -= deltaKg;

            if (remainingR <= 0) {
                servo0.write(POS_CLOSE);
                doneR = true;
            }

        } else if (!doneG) {
            servo1.write(POS_OPEN);
            remainingG -= deltaKg;

            if (remainingG <= 0) {
                servo1.write(POS_CLOSE);
                doneG = true;
            }

        } else if (!doneB) {
            servo2.write(POS_OPEN);
            remainingB -= deltaKg;

            if (remainingB <= 0) {
                servo2.write(POS_CLOSE);
                doneB = true;
            }

        } else {
            // ===== KONIEC =====
            start_evt = false;
            dispenseInit = false;
            Serial.println("ALL DONE");
            Serial.println(defoult_weight);
            Serial.println(emaKg);
        }
    }
}

//________________________________________________________________________________ VOID LOOP()
// W loop()
// void loop() {
//     lv_task_handler();
//     lv_tick_inc(5);
//     delay(5);

//   // //  Serial.println(start_evt);

//     // if (!start_evt)
//     //   scale.tare();

//     if (scale.is_ready() && start_evt) {{
//         if (!dispenseInit) {
//             // ===== INICJALIZACJA JEDNORAZOWA =====
//             scale.tare();
//             raw0 = scale.read();

//             emaInit = false;
//             emaKg = 0;
//             prevKg = 0;

//             float* mass = calculate_proportion(defoult_weight);

//             remainingR = mass[0];
//             remainingG = mass[1];
//             remainingB = mass[2];

//             doneR = doneG = doneB = false;

//             free(mass);

//             dispenseInit = true;
//             Serial.println("DISPENSE INIT DONE");
//             return;   // NIE lejemy jeszcze w tej iteracji
//         }
//         else{
//           long raw = scale.read();
//           long delta = raw - raw0;
//           float kgInstant = (float)labs(delta) / RAW_PER_KG;

//           // EMA filtrowanie
//           if (!emaInit) {
//               emaKg = kgInstant;
//               emaInit = true;
//           } else {
//               emaKg = (ALPHA * kgInstant) + ((1.0f - ALPHA) * emaKg);
//           }

//           Serial.println(emaKg);

//         }
//     }
      
//   }
  //  // if (!start_evt) return; // nic nie robimy jeśli nie startujemy

  // if (scale.is_ready() && start_evt) {

  //     if (!dispenseInit) {
  //         // ===== INICJALIZACJA JEDNORAZOWA =====
  //         scale.tare();
  //         raw0 = scale.read();

  //         emaInit = false;
  //         emaKg = 0;
  //         prevKg = 0;

  //         float* mass = calculate_proportion(defoult_weight);

  //         remainingR = mass[0];
  //         remainingG = mass[1];
  //         remainingB = mass[2];

  //         doneR = doneG = doneB = false;

  //         free(mass);

  //         dispenseInit = true;
  //         Serial.println("DISPENSE INIT DONE");
  //         return;   // NIE lejemy jeszcze w tej iteracji
  //     }
  //       long raw = scale.read();
  //       long delta = raw - raw0;
  //       float kgInstant = (float)labs(delta) / RAW_PER_KG;

  //       // EMA filtrowanie
  //       if (!emaInit) {
  //           emaKg = kgInstant;
  //           emaInit = true;
  //       } else {
  //           emaKg = (ALPHA * kgInstant) + ((1.0f - ALPHA) * emaKg);
  //       }

  //       float kgOut = round2g(emaKg);
  //       kgOut  -= 3.66;
  //       float deltaKg = kgOut - prevKg; // ile faktycznie dolało się od ostatniego odczytu
  //       prevKg = kgOut;

  //       // ===== Nalewanie dynamiczne =====
  //       if (!doneR && remainingR > 0) {
  //           servo0.write(POS_OPEN);
  //           remainingR -= deltaKg; // odejmujemy masę, która właśnie się dolała
  //           Serial.print("Servo0 R remaining: "); Serial.println(remainingR);

  //           if (remainingR <= 0) {
  //               servo0.write(POS_CLOSE);
  //               doneR = true;
  //               remainingR = 0;
  //               Serial.println("Servo0 DONE");
  //           }
  //       } else if (!doneG && remainingG > 0) {
  //           servo1.write(POS_OPEN);
  //           remainingG -= deltaKg;
  //           Serial.print("Servo1 G remaining: "); Serial.println(remainingG);

  //           if (remainingG <= 0) {
  //               servo1.write(POS_CLOSE);
  //               doneG = true;
  //               remainingG = 0;
  //               Serial.println("Servo1 DONE");
  //           }
  //       } else if (!doneB && remainingB > 0) {
  //           servo2.write(POS_OPEN);
  //           remainingB -= deltaKg;
  //           Serial.print("Servo2 B remaining: "); Serial.println(remainingB);

  //           if (remainingB <= 0) {
  //               servo2.write(POS_CLOSE);
  //               doneB = true;
  //               remainingB = 0;
  //               Serial.println("Servo2 DONE");
  //           }
  //       } else {
  //           // Wszystkie serwa zakończone
  //           start_evt = false;
  //           Serial.println("ALL DONE");
  //           Serial.println(kgInstant);
  //       }
  //   }
//}
//________________________________________________________________________________ 
//<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<
