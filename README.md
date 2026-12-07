# Spectrum Sorting Robotic Arm

An Arduino-based automated color sorting robotic arm developed as a team mini project at NIT Andhra Pradesh in 2023. The system combines color sensing, embedded programming and servo-based motion control to perform automated pick-and-place sorting.

**Project status:** Completed — hardware implemented, tested and demonstrated.

**Technologies:** `Arduino UNO` `Embedded C++` `TCS3200` `Servo control` `Inverse kinematics`

---

## Robotic arm simulation

<div align="center">

<img src="./arm-animation.gif" width="80%" alt="Robotic arm motion simulation"/>

</div>

The animation illustrates the arm motion in a simulation environment. The physical sorting system was also assembled and successfully demonstrated by the project team.

---

## System architecture

```mermaid
flowchart LR
    A[Object pickup] --> B[TCS3200 color sensor]
    B --> C[Arduino pulse-width measurement]
    C --> D{Color classification}
    D --> E[Target sorting location]
    E --> F[Servo-driven robotic arm]
```

The arm picks up an object, moves it to the sensor, measures red, green and blue filtered pulse widths, and routes it to the appropriate destination. The integrated firmware distinguishes red, yellow and green objects, with a separate destination for unidentified objects.

---

## Hardware components

| Component | Function |
| :--- | :--- |
| Arduino UNO | Sensor processing and motion control |
| TCS3200 | Color detection |
| Four MG90S servo motors | Base, shoulder, elbow and gripper actuation |
| Mechanical robotic arm | Pick-and-place operation |

### Pin configuration

| Signal | Arduino pin |
| :--- | :---: |
| Base servo | D11 |
| Shoulder servo | D9 |
| Elbow servo | D10 |
| Gripper servo | D6 |
| Sensor S2 | D7 |
| Sensor S3 | D8 |
| Sensor OUT | D4 |

Pin assignments follow the integrated firmware. Sensor scaling and enable connections must be configured in hardware.

---

## Firmware

| Source file | Description |
| :--- | :--- |
| [colour_sensor.ino](firmware/colour_sensor/colour_sensor.ino) | Standalone color sensor calibration and classification |
| [code_for_arm.ino](firmware/code_for_arm/code_for_arm.ino) | Integrated robotic arm control and color sorting |

The two sketches are separate Arduino programs. The standalone calibration sketch uses a different set of color thresholds from the integrated sorting program.

---

## Setup and operation

1. Install Arduino IDE and select Arduino UNO.
2. Install the Servo library and a compatible [meArm library](https://github.com/yorkhackspace/meArm).
3. Connect the sensor and servos according to the integrated sketch, using a suitable servo power supply and common ground.
4. Run the standalone sensor sketch and calibrate color thresholds for the actual lighting and sensor distance.
5. Check servo limits and target positions before running the integrated sorting sketch.

---

## Results

- Successfully implemented and demonstrated automated color-based pick-and-place sorting on physical hardware.
- Integrated color sensing with coordinated servo-driven arm movement.
- Sorting accuracy above 95% was reported in the original team project report; raw trial data are not included in this repository.

---

## Credits and references

Academic team mini project, Department of Electronics and Communication Engineering, NIT Andhra Pradesh, 2023.

- Arm kinematics and motion library: [meArm / York Hack Space](https://github.com/yorkhackspace/meArm). The library is an external dependency, not original project firmware.
- [Color Sorting Robotic Arm, ICREST 2019](https://doi.org/10.1109/ICREST.2019.8644167)
- [Development of Colour Sorting Robotic Arm Using TCS3200 Sensor, ICSPC 2021](https://doi.org/10.1109/ICSPC53359.2021.9689114)
