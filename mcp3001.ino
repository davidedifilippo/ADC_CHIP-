/**************************************************/
/* L'ADC MCP3001 ha un solo canale ossia può      */
/* acquisire un solo segnale da un solo sensore:  */
/* Piedino 10 Chip select (attivo basso)          */ 
/* Piedino 13 SCL Clock                           */ 
/* Piedino 12 MISO Master In Slave Out            */
/* Non esiste un piedino MOSI Master Out Slave In */ 
/***************************************************/

#include "MCP_ADC.h" //LIBRARY AUTHOR: Rob Tillaart

MCP3001 mcp1;        // Si crea un oggetto di tipo MCP3001. Tutti i moduli sul bus SPI sono inattivi se non 
                      // non si utilizza il chip select

void setup()
{
  Serial.begin(9600);
  mcp1.begin(10);  //passo alla funzione di inizializzazione il piedino di Chip Select

  
}


void loop()
{

  uint16_t val = mcp1.read(0);
  Serial.println(val);
  
  delay(1000); //una acquisizione al secondo
}


