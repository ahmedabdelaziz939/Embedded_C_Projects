#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>  // for sleep function

void blinkLED(int times , int delay_sec){

 char *LEDS[3]={"red","yellow","green"};
 for (int i=0; i<=times; i++){
      for (int j=0; j<=2 ; j++ ){
        printf("%s ON\n",LEDS[j]);
        sleep(delay_sec);    // simulate delay
        printf("%s OFF\n",LEDS[j]);
        sleep(delay_sec);
        }
 }

}



int main()
{

    printf("LED Blinking Simulation\n");

    // Simple blink pattern
    blinkLED(5, 1);  // Blink 5 times with 1 second delay

    // Faster blink pattern
    blinkLED(5, 0.5); // Blink 5 times with 0.5 sec delay

    return 0;
}
