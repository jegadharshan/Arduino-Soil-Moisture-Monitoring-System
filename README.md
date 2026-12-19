# Arduino-Soil-Moisture-Monitoring-System

Arduino Soil Moisture Monitoring System using a soil moisture sensor and Arduino Uno. Demonstrates soil moisture measurement and classification using analog input and conditional statements.

## Project Description

This project demonstrates a simple soil moisture monitoring system using a soil moisture sensor connected to an Arduino Uno.

The soil moisture sensor measures the moisture content in the soil and sends an analog signal to the Arduino.

The Arduino reads the analog sensor value using `analogRead()` and classifies the soil moisture level into three categories: Dry, Humid, and Wet.

The moisture status is displayed on the Serial Monitor at regular intervals of 1 second.

The project uses analog input reading, `if`, `else if`, `else`, and serial communication functions.

## Components Required

- Arduino Uno
- Soil Moisture Sensor
- Breadboard (optional)
- Jumper Wires

## Pin Configuration

| **Soil Moisture Sensor Pin** | **Arduino Pin** |
| ---------------------------- | --------------- |
| VCC                          | 5V              |
| AO                           | A2              |
| GND                          | GND             |

## Working Principle

**Soil Moisture Measurement:**

- The soil moisture sensor is connected to analog pin A2.
- The Arduino reads the sensor value using `analogRead()`.
- The analog reading is stored in an integer variable named `soil`.
- Arduino Uno provides analog readings ranging from 0 to 1023.

**Moisture Level Classification:**

**1. Dry Soil:**

- If the sensor reading is between 800 and 1023, the soil is classified as Dry.
- The Serial Monitor displays `Moisture Level:Dry`.

**2. Humid Soil:**

- If the sensor reading is between 400 and 799, the soil is classified as Humid.
- The Serial Monitor displays `Moisture Level:Humid`.

**3. Wet Soil:**

- If the sensor reading is below 400, the soil is classified as Wet.
- The Serial Monitor displays `Moisture Level:Wet`.

The process repeats continuously to monitor and display the soil moisture condition.

## Arduino Code

```cpp
#define SOIL A2

void setup() {
  pinMode(SOIL, INPUT);
  Serial.begin(9600);
}

void loop() {
  int soil = analogRead(SOIL);

  if (soil >= 800 && soil <= 1023) {
    Serial.println("Moisture Level:Dry");
  }
  else if (soil >= 400 && soil < 800) {
    Serial.println("Moisture Level:Humid");
  }
  else {
    Serial.println("Moisture Level:Wet");
  }

  delay(1000);
}
```

## Output

The soil moisture status is displayed on the Arduino Serial Monitor at a baud rate of 9600.

**Example Output:**

```text
Moisture Level:Dry
Moisture Level:Dry
Moisture Level:Humid
Moisture Level:Humid
Moisture Level:Wet
Moisture Level:Wet
```

*Note: The output shown above is an example. Actual sensor readings depend on soil conditions, sensor type, and calibration.*

## Moisture Threshold Configuration

| **Analog Reading** | **Moisture Condition** |
| ------------------ | ---------------------- |
| 800–1023           | Dry                    |
| 400–799            | Humid                  |
| 0–399              | Wet                    |

- Analog Input Pin: A2
- Analog Reading Range: 0–1023
- Serial Communication Baud Rate: 9600
- Reading Interval: 1000 milliseconds (1 second)

## Learning Outcomes

- Understanding soil moisture sensor interfacing.
- Learning how analog sensors work.
- Understanding analog input pins.
- Learning how to read sensor values using `analogRead()`.
- Understanding analog readings from 0 to 1023.
- Learning soil moisture classification.
- Learning logical operators (`&&`).
- Understanding serial communication using `Serial.begin()`.
- Learning how to display sensor readings using `Serial.println()`.
