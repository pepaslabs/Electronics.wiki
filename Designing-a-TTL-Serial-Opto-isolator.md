# Optoisolator Characterisation

# Circuit A: The Basic Optoisolator Circuit:

![](images/optos/circuit_A.png)

[LTSpice schematic for Circuit A](images/optos/circuit_A.asc)

# Square Wave Source:

An Arduino skietch running on an ATtiny85 is used to generate the square waves, with each pin of the ATtiny generating a different frequency.  The firmware toggles a pin twice, waits 1 millisecond, then moves on to the next pin, toggles it twice, etc in a round-robin fashion.

[tiny_square_waves.ino](images/optos/tiny_square_waves/tiny_square_waves.ino)

## 104 μs (~9600 baud):
### 4N25
![](images/optos/4N25_cktA_104us.png)
### 4N35
![](images/optos/4N35_cktA_104us.png)
### MCT2
![](images/optos/MCT2_cktA_104us.png)
### LTV-814H
![](images/optos/LTV-814H_cktA_104us.png)

## 52 μs (~19200 baud):
### 4N25
![](images/optos/4N25_cktA_52us.png)
### 4N35
![](images/optos/4N35_cktA_52us.png)
### MCT2
![](images/optos/MCT2_cktA_52us.png)
### LTV-814H
![](images/optos/LTV-814H_cktA_52us.png)

## 26 μs (~38400 baud):
### 4N25
![](images/optos/4N25_cktA_26us.png)
### 4N35
![](images/optos/4N35_cktA_26us.png)
### MCT2
![](images/optos/MCT2_cktA_26us.png)
### LTV-814H
![](images/optos/LTV-814H_cktA_26us.png)

## 17 μs (~57600 baud):
### 4N25
![](images/optos/4N25_cktA_17us.png)
### 4N35
![](images/optos/4N35_cktA_17us.png)
### MCT2
![](images/optos/MCT2_cktA_17us.png)
### LTV-814H
![](images/optos/LTV-814H_cktA_17us.png)

## 8 μs (~115200 baud):
### 4N25
![](images/optos/4N25_cktA_8us.png)
### 4N35
![](images/optos/4N35_cktA_8us.png)
### MCT2
![](images/optos/MCT2_cktA_8us.png)
### LTV-814H
![](images/optos/LTV-814H_cktA_8us.png)

# Circuit B: Idle Power Optimization

Take a look at this waveform graph from Sparkfun's excellent *[RS-232 vs. TTL Serial Communication](https://www.sparkfun.com/tutorials/215)* tutorial:

![](images/optos/ttl-timing.png)

Note when the line is idle, it is at logic '1' (5V).  This means the LED inside of the optoisolator will be burning power when we *aren't* communicating (which will likely be the majority of the time).

This power consumption can optimize this by inverting the just the *optical* portion of our signal path.  By doing so, the LED will be dark when the line is idle.  If you aren't constantly communicating, this will save a bit of power.

This is accomplished this by adding a PNP transistor in between the microcontroller and the optoisolator.

The signal will need to be inverted a second time on the output side of the optoisolator.  This is accomplished by using a pull-up resistor rather than a pull-down resistor.

Here is Circuit B:

![](images/optos/circuit_B.png)

[LTSpice schematic for Circuit B](images/optos/circuit_B.asc)

## 104 μs (~9600 baud):
### 4N25
![](images/optos/4N25_cktB_104us.png)
### 4N35
![](images/optos/4N35_cktB_104us.png)
### MCT2
![](images/optos/MCT2_cktB_104us.png)
### LTV-814H
![](images/optos/LTV-814H_cktB_104us.png)

## 52 μs (~19200 baud):
### 4N25
![](images/optos/4N25_cktB_52us.png)
### 4N35
![](images/optos/4N35_cktB_52us.png)
### MCT2
![](images/optos/MCT2_cktB_52us.png)
### LTV-814H
![](images/optos/LTV-814H_cktB_52us.png)

## 26 μs (~38400 baud):
### 4N25
![](images/optos/4N25_cktB_26us.png)
### 4N35
![](images/optos/4N35_cktB_26us.png)
### MCT2
![](images/optos/MCT2_cktB_26us.png)
### LTV-814H
![](images/optos/LTV-814H_cktB_26us.png)

## 17 μs (~57600 baud):
### 4N25
![](images/optos/4N25_cktB_17us.png)
### 4N35
![](images/optos/4N35_cktB_17us.png)
### MCT2
![](images/optos/MCT2_cktB_17us.png)
### LTV-814H
![](images/optos/LTV-814H_cktB_17us.png)

## 8 μs (~115200 baud):
### 4N25
![](images/optos/4N25_cktB_8us.png)
### 4N35
![](images/optos/4N35_cktB_8us.png)
### MCT2
![](images/optos/MCT2_cktB_8us.png)
### LTV-814H
![](images/optos/LTV-814H_cktB_8us.png)
