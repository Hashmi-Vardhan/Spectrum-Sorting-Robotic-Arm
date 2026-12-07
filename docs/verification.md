# Verification notes

## Evidence recovered

- Two Arduino sketches: a sensor-only experiment and integrated arm sorter.
- Academic report dated May 2023, reporting greater than 95% sorting accuracy without raw trial counts.
- Presentations describing sensor sensitivity to distance and ambient light, brittle acrylic joints, and arm control limitations.
- External meArm library with forward/inverse kinematics and servo calibration functions.

The project team built, tested and successfully demonstrated the physical sorting system in 2023, according to a team member. The original demonstration video is currently unavailable. No new hardware testing or compilation was performed in this documentation recovery. No FPGA code, measured throughput dataset or reproducible accuracy dataset was found.

## Suggested repeatability tests (not executed during recovery)

| Test | Procedure | Record |
| :--- | :--- | :--- |
| Sensor calibration | Sample known colors at a fixed distance and lighting | Raw R/G/B pulse widths, expected and predicted class |
| Unknown object | Present an object outside calibrated color classes | Reject behavior |
| Motion safety | Check servo limits and target reachability with no load | Successful moves, unreachable targets, unexpected movements |
| Integrated sorting | Run labeled tokens through the complete pickup and drop sequence | Correct bin, misclassification, pickup/drop failure |
| Repeatability | Repeat under defined lighting and distance conditions | Trial counts and per-condition results |
| Throughput | Measure elapsed time for successful complete cycles | Objects sorted per minute |

Suggested data columns: trial_id, expected_color, predicted_color, red_pulse_us, green_pulse_us, blue_pulse_us, correct_bin, cycle_time_s, notes.

Accuracy = correctly sorted objects / total attempted objects × 100. Report sample size and handling of rejected objects alongside the percentage. Throughput = successfully sorted objects / elapsed minutes. These are proposed measurement definitions, not recovered results.

## Static review considerations

- The standalone sketch has stale comments that disagree with its printed color names; the integrated sketch uses red/yellow/green thresholds instead.
- Both sketches use `pulseIn` without an explicit application-specific timeout and store pulse widths in `int`; check timeout behavior and range on the target board.
- Sensor thresholds depend on illumination, distance and frequency scaling. Recalibrate before use.
- The integrated motion sequence relies on hard-coded Cartesian destinations and calibration values. Confirm safe reachable positions before energizing the arm.
- External library compatibility, mechanical assembly and servo supply requirements need hardware verification.
