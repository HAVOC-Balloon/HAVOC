// TODO THERMISTER?? I HARDLY KNOWER
// Assigned: Alexander for Code; Titan for Math (readCelsius)

#include <board-io/sensors.h>
#include <Arduino.h>

thermistor::thermistor(int pinNum) {
    this->pinNum = pinNum;
}

std::optional<float> thermistor::readCelsius() {
    //where the math will go

}

void thermistor::init() {
    //idk what to write here

    pinMode(pinNum, INPUT);//Sam, does this go here? The other sensors don't have a pinMode
}

bool thermistor::prefetchData() {
    //stuff to prefetch for the readCelsius math

    // voltage = analogRead(pinNum);//assuming that the analogRead returns voltage...

    return true;
}