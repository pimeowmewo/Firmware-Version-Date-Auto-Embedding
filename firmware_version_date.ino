#include <Arduino.h>

#define __SOFTWARE_NAME_VERSION__ "Dummy TEST Firmware v0.1"

void print_version()
{
  Serial.println("\n***** " __SOFTWARE_NAME_VERSION__ " *****");
  Serial.println("Compiled on " __DATE__ " " __TIME__ " ");
}

void print_help() {
  print_version();
  Serial.println("====================================");
  Serial.println("======== Available Commands ========");
  Serial.println("  h - Print this help menu");
  Serial.println("  t - Run Test function");
  Serial.println("  v - Print version info");
  Serial.println(" (to add more) ");
  Serial.println("====================================\n");
}

void setup() {
  Serial.begin(9600);
  print_version();
}

void loop() {
  while (Serial.available() > 0) {
    int input_char = Serial.read();

    if (input_char >= 'A' && input_char <= 'Z') {
      input_char = input_char - 'A' + 'a'; // normalize to lowercase
    }

    if (input_char >= 'a' && input_char <= 'z') {
      switch (input_char) {
        case 'h':
          {
            //help menu
            print_help();
            break;
          }
        case 't':
          {
            Serial.println("TEST start...");

            // Execute your test function

            Serial.println("TEST finished.");
            break;
          }
        case 'v':
          {
            print_version();
            break;
          }
        default:
          {
            Serial.println("Invalid Command.");
          }
      }
    }
  }
  delay(40);
}
