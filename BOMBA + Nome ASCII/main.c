#include <stdio.h>
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "driver/gpio.h"

void pisca_led(int tempo, int vezes, int saída ){
  gpio_set_direction(saída,GPIO_MODE_OUTPUT);
    for (int i = 0; i < vezes; i++ )
    {
  gpio_set_level(saída,1);
  vTaskDelay(tempo / portTICK_PERIOD_MS);
  gpio_set_level(saída,0);
  vTaskDelay(100 / portTICK_PERIOD_MS);
    }
    }
    void S(){
  pisca_led(100,1,18);}
void app_main() {
  
for (int i = 20; i>=0; i--){
    printf("valor: %c %c %c \n", 77,46,72);
    vTaskDelay(500 / portTICK_PERIOD_MS); }
    S();
  while (true ) {

     vTaskDelay(500 / portTICK_PERIOD_MS);
  }
}
