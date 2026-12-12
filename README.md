# SMARTLAB-GUARDIAN-SECURE-AND-AUTOMATED-LABORATORY-CONTROL-SYSTEM
### Project Overview ###
SmartLab Guardian is an embedded laboratory control system built around the LPC2148 microcontroller. It combines keypad-based password authentication, RTC-based operating schedules, infrared remote control, equipment status indication, and interrupt-driven emergency handling.
### Objective ###
The objective is to provide: - Authorized access to laboratory resources. - Time-based equipment operation using a Real-Time Clock (RTC). - Supervisory control through a standard TV remote and IR receiver. - Real-time safety monitoring. - Emergency shutdown using an external interrupt. - RTC date and time configuration using a separate switch.
### Main Hardware Components ###
Component                           Purpose
LPC2148 microcontroller             Main control unit; processes inputs and controls outputs.
Keypad                              Used for password entry and user authentication.
RTC                                 Maintains the current date and time for schedule checking.
LCD                                 Displays time, authentication status, equipment condition, and system messages.
TSOP1738 IR receiver                Receives commands from the TV remote.
TV remote                           Provides remote supervisory control.
Emergency switch                    Triggers the emergency shutdown function.
RTC edit switch                     Allows an administrator to enter RTC editing mode.
LEDs (LED1 and LED2)                Provide visual status indication.
### Buzzer ###
Provides an audible warning during an emergency.
### Software Requirements ###
Embedded C
Keil C Compiler
Flash Magic
### System Operation ###
The user enters a password through the keypad.
The system authenticates the user.
After successful authentication, the LPC2148 checks the current time using the RTC against the authorized laboratory operating hours.
The TV remote sends supervisory commands. The TSOP1738 IR receiver passes the received commands to the controller.
The LPC2148 controls the laboratory devices and lighting according to the accepted commands and operating conditions.
The LCD displays system information, while LEDs indicate device status.
If the emergency switch is activated, the emergency interrupt stops laboratory equipment, activates warning indications, and displays an emergency notification.
The RTC edit switch activates the RTC editing function so an administrator can update the date and time.
### Functional Blocks ###
### Inputs ###
Keypad
Emergency switch
RTC edit switch
IR receiver with TV remote
Controller and Timekeeping
LPC2148 microcontroller
RTC
### Outputs ###
LCD
Device 1 (LED1)
Device 2 (LED2)
Buzzer
### Project Workflow Summary ###
The LPC2148 continuously handles authentication requests, operating schedules, remote-control commands, and safety conditions. The RTC supports time-based operation. Password authentication helps prevent unauthorized use, while the remote provides supervisory control. External interrupts support emergency shutdown and RTC editing.
### Expected Benefits ###
Helps prevent unauthorized equipment usage.
Supports scheduled laboratory operation.
Provides convenient remote control.
Gives visual and audible safety alerts.
Helps reduce unnecessary energy consumption.
### Notes ###
The project description identifies the LPC2148 as the central controller.
The hardware list in the project document includes LPC2148, LCD, keypad, LEDs, TSOP1738, TV remote, buzzer, and switches.
The project document does not provide detailed pin connections, circuit values, source code, or a complete build procedure. Add those details separately if they are available.
