#include <FastLED.h>








#define NUM_LEDS 256
#define DATA_PIN 12








CRGB leds[NUM_LEDS];








//array lists for pattern 1
int purpleLEDs[] = {41, 42, 43, 44, 45, 46, 49, 52, 54, 57, 59, 62, 65, 68, 69, 70, 81, 89, 90, 94, 97, 99, 100, 109, 110, 138, 139, 140, 141, 145, 150, 153, 158, 162, 163, 164, 165, 177, 178, 179, 180, 181, 182, 188, 189, 195, 196, 197, 201, 202, 209, 210, 211, 212, 213, 214};








//array lists for pattern 2
int purple2LEDs[] = {9, 10, 11, 12, 18, 20, 27, 30, 33, 36, 43, 45, 51, 52, 53, 54, 81, 82, 83, 84, 85, 86, 94, 98, 99, 110, 113, 114, 115, 116, 117, 118, 129, 130, 131, 132, 133, 134, 137, 140, 142, 145, 150, 161, 162, 163, 164, 165, 166, 171, 172, 174, 177, 178, 179, 181, 182, 193, 194, 195, 196, 197, 198, 203, 204, 206, 209, 210, 211, 213, 214, 225, 226, 233, 234, 235, 236, 241, 242};


int purple4LEDs[] = {9, 10, 11, 12, 13, 14, 17, 19, 20, 26, 28, 30, 33, 34, 35, 38, 49, 51, 52, 53, 54, 65, 69, 70, 73, 75, 78, 81, 83, 86, 89, 93, 94, 105, 106, 110, 113, 116, 118, 121, 124, 126, 129, 130, 134, 145, 146, 147, 148, 149, 150, 158, 162, 163, 174, 177, 178, 179, 180, 181, 182, 193, 194, 195, 196, 197, 198, 203, 206, 209, 210, 211, 212, 213, 214, 225, 226, 227, 230, 233, 236, 238, 241, 243, 244, 245, 246};

int purple3LEDs[] = {9, 10, 11, 12, 13, 14, 17, 19, 20, 26, 28, 30, 33, 34, 35, 38, 49, 51, 52, 53, 54, 65, 69, 70, 73, 75, 78, 81, 83, 86, 89, 93, 94, 105, 106, 110, 113, 116, 118, 121, 124, 126, 129, 130, 134};


void setup() {
delay(1000);
FastLED.addLeds<WS2811, DATA_PIN, GRB>(leds, NUM_LEDS);
FastLED.clear();
FastLED.setBrightness(30);
delay(500);
}








void setLEDColors(int* LEDs, int numLEDs, CRGB color) {
for (int i = 0; i < numLEDs; i++) {
 leds[LEDs[i]] = color;
}
}








void loop() {
// Set pattern one
setLEDColors(purpleLEDs, sizeof(purpleLEDs) / sizeof(purpleLEDs[0]), CRGB(106, 13, 173));








// Wait for 1 second
FastLED.show();
delay(1000);








// Clear all LEDs
FastLED.clear();
















// Set pattern two
setLEDColors(purple2LEDs, sizeof(purple2LEDs) / sizeof(purple2LEDs[0]), CRGB(106, 13, 173));










// Wait for 1 second
FastLED.show();
delay(1000);








// Clear all LEDs
FastLED.clear();






// Set pattern three
setLEDColors(purple3LEDs, sizeof(purple3LEDs) / sizeof(purple3LEDs[0]), CRGB(106, 13, 173));










// Wait for 1 second
FastLED.show();
delay(500);








// Clear all LEDs
FastLED.clear();

// Set pattern four
setLEDColors(purple4LEDs, sizeof(purple4LEDs) / sizeof(purple4LEDs[0]), CRGB(106, 13, 173));










// Wait for 1 second
FastLED.show();
delay(1000);








// Clear all LEDs
FastLED.clear();


}






