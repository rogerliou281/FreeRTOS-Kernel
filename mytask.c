# git version control practice by Roger 20260414a
#VERSION "V0.01"
/* Standard FreeRTOS task structure */
void vHelloTask( void * pvParameters ) {
    for( ;; ) {
        /* Task code goes here */
        printf("FreeRTOS Task is Running %s! \n",VERSION);

        /* Block for 1000ms (1 second) */
        vTaskDelay( pdMS_TO_TICKS( 1000 ) );
    }
}
