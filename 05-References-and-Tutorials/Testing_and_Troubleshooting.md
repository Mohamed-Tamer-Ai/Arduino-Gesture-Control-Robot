# 🧪 Testing, Verification & Troubleshooting Guide (دليل الاختبار وحل الأعطال)

> Following a structured 5-step hardware verification lifecycle: **$\text{Setup / Input} \rightarrow \text{Run} \rightarrow \text{Observe} \rightarrow \text{Compare} \rightarrow \text{Fix}$**.

---

## ✅ 1. Subsystem Test Cases (حالات الاختبار)

| Test ID | Subsystem | Input / Action (المدخل) | Expected Observation (النتيجة المتوقعة) | Verification Tool |
| :--- | :--- | :--- | :--- | :--- |
| **TC-01** | **ESP32 Board Health** | Upload `Utilities/esp32_test.txt` | Serial (`115200`) prints Chip Model, Heap, MAC, Wi-Fi networks, and blinks `GPIO 2`. | Arduino Serial Monitor |
| **TC-02** | **MPU6050 I2C Link** | Power Nano (`Arduino_Nano.ino`) | Serial (`9600`) prints `=== Nano Started ===` then `MPU6050: OK` and updates `ax`, `ay` every `500 ms`. | Arduino Serial Monitor |
| **TC-03** | **Calibrated Tilt Thresholds** | Tilt hand > `LIMIT (5500)` on X/Y | Serial prints `"Sent: F0"` (`ax > 5500`), `"R0"` (`ax < -5500`), `"B0"` (`ay > 5500`), `"L0"` (`ay < -5500`), or `"S0"` (`[-5500, +5500]`). | Arduino Serial Monitor |
| **TC-04** | **Palm Button Toggle** | Press `BTN` (`A2`) on glove palm | `servoState` flips `0 <-> 1` in packet (`"S1"`, `"F1"`) with `20 ms` loop debounce. | Arduino Serial Monitor |
| **TC-05** | **Continuous HC-05 MAC Scan** | Upload `Utilities/find_mac_module.ino` | `ESP32_Scanner` continuously runs `10s` BT scan + `3s` pause in `loop()`, printing `0: HC-05  |  00:00:13:01:53:86` (or `(no name)`). | ESP32 Serial Monitor |
| **TC-06** | **BT Master-Slave Link** | Power Nano + `ESP_32_car_code.ino` | ESP32 connects using PIN `"1234"`, logs `CONNECTED to HC-05 successfully`, prints `[#N] Received: F1` & 2s status heartbeat. | ESP32 Serial Monitor |
| **TC-07** | **Calibrated Sequential Servos** | Toggle `BTN` ON (`1`) then OFF (`0`) | ON: `S1(32)->40°` & `S2(13)->0°` at `t=0ms`, wait `1000ms`, `S3(14)->10°`. OFF (`REVERSE_ON_OFF=true`): `S3(14)->90°` at `t=0ms`, wait `1000ms`, `S1(32)->5°` & `S2(13)->45°`. | Visual Inspection + Serial |
| **TC-08** | **Safety Watchdog** | Power off Nano while car moving | After `1000 ms` with no packet, ESP32 logs `"No data for 1s -> safety STOP"` and halts motors. | ESP32 Serial Monitor + Motors |

---

## 🛠️ 2. Common Issues & Fixes (أشهر المشاكل وحلولها)

| Symptom (المشكلة) | Root Cause (السبب) | Fix (الحل) |
| :--- | :--- | :--- |
| `MPU6050: NOT FOUND (check SDA/SCL)` | Loose `A4`/`A5` wire or missing GND | Check `SDA -> A4`, `SCL -> A5`, `VCC -> 5V`, `GND -> GND` on Nano. |
| Unintended motion from slight hand tremor | Deadzone too narrow while walking | Use calibrated `LIMIT = 5500` in `Arduino_Nano.ino` so neutral wrist jitter stays inside `[-5500, +5500]`. |
| Direction feels swapped after remounting IMU | `GY-521` board rotated on glove breadboard | Verify `readMotor()` axis mapping (`+ax -> F`, `-ax -> R`, `+ay -> B`, `-ay -> L`) matches your physical `MPU6050` orientation. |
| No Bluetooth chars received on Nano | Swapped `RX/TX` pins between drafts | Confirm `SoftwareSerial bt(A1, A0)` matches physical wiring (`HC-05 TXD -> A1`, `HC-05 RXD -> A0`). |
| ESP32 resets during transformation | 3 servos draw heavy current spike | Power servos via the `LM2596` 5V buck converter fed by `3×18650` Li-ion cells + **Common GND**. |
| Side arm or torso binds at travel limits | Mirrored left/right servos & inverted lift linkage | Use per-servo calibrated constants (`POS1: 5°↔40°`, `POS2: 45°↔0°`, `POS3: 90°↔10°`) with `SERVO_DELAY_MS = 1000` & `REVERSE_ON_OFF = true`. |
| `ESP32_Master` fails to connect to HC-05 | Wrong MAC address or mismatched PIN | Flash `find_mac_module.ino` (auto-repeats every `13s`), copy MAC into `hc05[6]`, and confirm HC-05 PIN `"1234"`. |
| Cannot upload sketch to Arduino UNO | HC-05 wired to hardware pins `0 (RX)` / `1 (TX)` | Unplug `RX/TX` jumpers during USB upload, then reconnect after upload finishes. |
