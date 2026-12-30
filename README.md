# Brasilic

<img width="742" height="551" alt="Image" src="https://github.com/user-attachments/assets/515614ce-bd80-467f-b220-2395044acdc2" />

## Instructions 

* To view the robot, go to >> `Visualisation` >> `Visualisation finale-Assembly.step`

## Overview

This robot is a 6 DOF robot with 3 horizontal joints and 3 vertical joints. The size of the robot is slightly over 60cm.
At the base of the robot, there are slots for an Arduino and a PCA9685.
A cable routing channel, as discreet as possible, is inside the robot to power and control all the components.
Axis 6 contains a mount to hold an electromagnet and pogo pins to allow, in later versions, swapping end effectors during operation.
The base of the end effector still needs work to connect it to the rest of the robot.
The end effector, a gripper controlled by a 7th servo motor, is not shown because it is bought directly off the shelf.

## Servos : 

* Servo motor 1 : Horizontal joint. Direct drive. Two bearings: a 6804, for the motor horn, and a 51108 thrust bearing to support the weight. (35kg/cm motor)
* Servo motor 2 : Vertical joint. Remote actuation. Pulley-belt system with a 1:2 ratio. Two 608 bearings on either side of the joint. (35kg/cm servo)
* Servo motor 3 : Vertical joint. Remote actuation. Pulley-belt system with a 1:2 ratio. Two 608 bearings on either side of the joint. (35kg/cm servo)
* Servo motor 4 : Horizontal joint. Direct drive. Two bearings: a 6804, for the motor horn, and a 51108 thrust bearing to support the weight. (25kg/cm servo)
* Servo motor 5 : Vertical joint. Direct drive. One 608 bearing on the other side of the servo. (25kg/cm servo)
* Servo motor 6 : Horizontal joint. Direct drive. Two bearings: a 6804, for the motor horn, and a 51108 thrust bearing to support the weight. (25kg/cm servo)

## Electrical configuration :

The 5V 20A power supply is the only power source in this system. To power the servos, this power supply's voltage was increased to 6.7V, and a step-down converter is planned to power components such as the Arduino and the fan at the base, which have a nominal voltage of 5V.
Two thick cables will deliver power to the system via smaller cables. The control cables (servo PWM) will go down to the base (PCA9685).












