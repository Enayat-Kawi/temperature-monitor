# temperature-monitor
An Arduino with a DHT11 sensor measures the temperature. A Python program saves the value with the time in `temperature.csv`.

## Feature
- Measures the temperature about every 2 seconds
- Sends the values to the counputer over USB
- Saves each value with date and time in `temperature.csv`

## How to run
1. Connector the sensor: S to pin 2, middle to 5V, the third pin to GND.
2. Install the "DHT sensor library" by Adafruit and upload the `Temperature_Monitor` file.
3. You need Python 3 and pyserial. Set your port in `monitor.py`, then run: `python monitor.py`

## What I learned
- How to read a sensor with Arduino
- How to send data to python over USB and save it

## Example gragh
<img width="1500" height="750" alt="temperatureChart" src="https://github.com/user-attachments/assets/f72f2a40-1f1f-44c2-9e3a-a92e3e85fe83" />
