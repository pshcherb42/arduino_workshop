#include <avr/io.h>

int main(){
    // ex00
    //para poner en 1, encender la bombilla
    //DDRB |= (1<<PB2);
    //DDRB = 0b00000100;
    //PORTB |= (1<<PB2);


    //ex01
    // poner en 0, default
    /*
    int val = 1;
    DDRD &= ~(1<<PD2); // ponemos el PD2 en cero/apagado

    DDRB |= (1<<PB3); // escogemos un led para escribir en el

    while(1){ // si pd2 esta encendidio entonces encendemos pb3
        if(PIND & (1<<PD2)){} // leemos PD2 y si escribe 1 entonces
            PORTB |= (1<<PB3); // encendemos bombilla 3
        else // si PD2 escribe 0 
            PORTB &= ~(1<<PB3); // apagamos bombilla 3
    }*/

    // ex02
    
    int state = 0;
    int previous = 1;

    DDRD &= ~(1<<PD2); // define an input pin
    PORTD |= (1 << PD2); 

    DDRB |= (1<<PB3); // LED output

    while(1){ // un loop infinito
        int button = (PIND & (1<<PD2)) ? 1 : 0;
        if(button == 0 && previous == 1){ // detect button press
            state ^= 1; // toggle state
            if(state){

                PORTB |= (1<<PB3);

            }
            else{
                PORTB &= ~(1<<PB3);
            }
        }
        previous = button;
    }
}