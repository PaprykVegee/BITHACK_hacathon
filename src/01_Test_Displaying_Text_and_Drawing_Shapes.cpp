// //>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>> 01_Test_Displaying_Text_and_Drawing_Shapes
// //---------------------------------------- Including Libraries.
// #include <TFT_eSPI.h>
// #include <SPI.h>
// #include <Arduino.h>
// #include <XPT2046_Touchscreen.h>
// //---------------------------------------- 

// // Defines the T_CS Touchscreen PIN.
// #define T_CS_PIN    13 //--> T_CS

// // Defines the width and height of the screen, also the font size.
// #define SCREEN_WIDTH 240
// #define SCREEN_HEIGHT 320
// #define FONT_SIZE 2

// // Declaring the "TFT_eSPI" object as "tft".
// TFT_eSPI tft = TFT_eSPI();

// // Declaring the "XPT2046_Touchscreen" object as "touchscreen" and its settings.
// XPT2046_Touchscreen touchscreen(T_CS_PIN);



// //________________________________________________________________________________ VOID SETUP()
// void setup() {
//   // put your setup code here, to run once:

//   Serial.begin(115200);
//   Serial.println();
//   delay(3000);

//   // Start the SPI for the touchscreen and init the touchscreen.
//   touchscreen.begin();

//   // Set the Touchscreen rotation in landscape mode.
//   // Note: in some displays, the touchscreen might be upside down, so you might need to set the rotation to 2. "touchscreen.setRotation(2);"
//   touchscreen.setRotation(0);

//   tft.init();
//   tft.setRotation(0);

//   // Clear the screen before writing to it
//   tft.fillScreen(TFT_WHITE);
//   tft.setTextColor(TFT_BLACK, TFT_WHITE);
  
//   // Set X and Y coordinates for center of display
//   int centerX = SCREEN_WIDTH / 2;
//   int centerY = SCREEN_HEIGHT / 2;

//   tft.drawCentreString("Hello, world!", centerX, 30, FONT_SIZE);
//   tft.drawCentreString("Touch screen to test", centerX, centerY, FONT_SIZE);
// }
// //________________________________________________________________________________ 



// //________________________________________________________________________________ VOID LOOP()
// void loop() {
//   // put your main code here, to run repeatedly:

//   // Checks if Touchscreen was touched, and prints X, Y and Pressure (Z) info on the TFT display and Serial Monitor.
//   if (touchscreen.touched()) {
//     // Get Touchscreen points
//     TS_Point p = touchscreen.getPoint();

//     //---------------------------------------- Print Touchscreen info about X, Y and Pressure (Z) on the Serial Monitor.
//     Serial.print("p.x = ");
//     Serial.print(p.x);
//     Serial.print(" | p.y = ");
//     Serial.print(p.y);
//     Serial.print(" | Pressure = ");
//     Serial.println(p.z);
//     //----------------------------------------
    
//     //---------------------------------------- Print Touchscreen info about X, Y and Pressure (Z) on the TFT Display.
//     // Clear TFT screen
//     tft.fillScreen(TFT_WHITE);
//     tft.setTextColor(TFT_BLACK, TFT_WHITE);
  
//     int centerX = SCREEN_WIDTH / 2;
//     int textY = 80;
   
//     String tempText = "p.x = " + String(p.x);
//     tft.drawCentreString(tempText, centerX, textY, FONT_SIZE);
  
//     textY += 20;
//     tempText = "p.y = " + String(p.y);
//     tft.drawCentreString(tempText, centerX, textY, FONT_SIZE);
  
//     textY += 20;
//     tempText = "Pressure = " + String(p.z);
//     tft.drawCentreString(tempText, centerX, textY, FONT_SIZE);
//     //----------------------------------------

//     delay(50);
//   }
// }
// //________________________________________________________________________________ 
// //<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<
