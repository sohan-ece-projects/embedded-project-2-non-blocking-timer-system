Arduino-Based Non-Blocking Timer System Using millis()

An Embedded Systems project using Arduino UNO R4 WiFi to demonstrate non-blocking programming and multiple independent timer tasks.

1. Project Overview

This project demonstrates how to execute multiple timed tasks using the "millis()" function without using the blocking "delay()" function.

The Arduino controls an LED at a fixed time interval while independently generating messages through the Serial Monitor.

2. Project Objectives

- Understand the concept of non-blocking programming.
- Learn how the "millis()" function works.
- Implement timer-based LED control.
- Execute multiple independent timed tasks.
- Understand elapsed-time checking using unsigned variables.
- Gain practical experience in Arduino programming.

3. Components Used

- Arduino UNO R4 WiFi
- LED
- 220Ω resistor
- Breadboard
- Jumper wires
- USB cable

4. Hardware Connections

Component| Arduino Connection
LED positive leg| Digital Pin 9 through 220Ω resistor
LED negative leg| GND

5. Working Principle

The project uses the Arduino "millis()" function to measure elapsed time since the board started running.

Two independent timer tasks are implemented.

Task 1: LED Timer

- Checks the elapsed time.
- Toggles the LED every 1000 milliseconds.
- Updates the previous timer value.

Task 2: Serial Monitor Timer

- Checks a separate elapsed-time counter.
- Prints a message every 2000 milliseconds.

Both tasks execute independently inside the main "loop()" function.

6. Software and Development Tools

- Arduino IDE 2.3.10
- Arduino UNO R4 WiFi
- Embedded C++ programming
- "millis()" function
- Serial Monitor

7. How to Run the Project

1. Connect the LED to digital pin 9 through a 220Ω resistor.
2. Connect the Arduino UNO R4 WiFi to the computer using a USB cable.
3. Open "Non_Blocking_Timer_System.ino" in Arduino IDE.
4. Select Arduino UNO R4 WiFi as the board.
5. Select the correct COM port.
6. Upload the program.
7. Open Serial Monitor at 9600 baud.
8. Observe the LED and Serial Monitor messages.

8. Testing and Results

The project was successfully implemented and tested using actual hardware.

The following results were observed:

Task| Time Interval| Result
LED state change| 1000 ms| Successful
Serial Monitor event| 2000 ms| Successful

Both timer tasks operated simultaneously without using "delay()".

The LED changed its state at the specified interval, while the Serial Monitor independently displayed timer event messages.

9. Project Photographs

The repository includes photographs showing the practical hardware setup and testing results.

- "hardware-setup (2).jpeg"
- "timer-test-serial-monitor.jpeg"

10. Conclusion

This project successfully demonstrates non-blocking programming using the Arduino "millis()" function.

It provides practical experience in timer management, elapsed-time calculation and executing multiple independent tasks within an Arduino program.

Author

Sohan Sekhar Nath

B.Tech – Electronics and Communication Engineering

Project Status

Completed and successfully tested on actual hardware.
