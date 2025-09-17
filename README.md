# Arduino-Blink-LED
 My first arduino project simulated in Tinkercad
# Arduino LED Blink

This is the simplest Arduino project — blinking an LED using digital output.  
It was first simulated in [Tinkercad](https://www.tinkercad.com/circuits).

🛠️ Components
- Arduino Uno
- 1 LED
- 1 Resistor (220Ω – 330Ω)
- Breadboard
- Jumper wires

 ⚡ Circuit
![Circuit Diagram](images/circuit.png)

 💻 Code
```cpp
void setup() {
  pinMode(13, OUTPUT); 
}

void loop() {
  digitalWrite(13, HIGH); 
  delay(1000);            
  digitalWrite(13, LOW);  
  delay(1000);            
}