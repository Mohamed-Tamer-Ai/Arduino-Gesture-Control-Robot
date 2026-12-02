# 🧪 Testing, Verification & Troubleshooting Guide (دليل الاختبار وحل الأعطال)

> Following a structured 5-step hardware verification lifecycle: **$\text{Setup / Input} \rightarrow \text{Run} \rightarrow \text{Observe} \rightarrow \text{Compare} \rightarrow \text{Fix}$**.

---

## ✅ 1. Subsystem Test Cases (حالات الاختبار)

| Test ID | Subsystem | Input / Action (المدخل) | Expected Observation (النتيجة المتوقعة) | Verification Tool |
| :--- | :--- | :--- | :--- | :--- |
| **TC-01** | **ESP32 Board Health** | Upload `Utilities/esp32_test.txt` | Serial (`115200`) prints Chip Model, Heap, MAC, Wi-Fi networks, and blinks `GPIO 2`. | Arduino Serial Monitor |
| **TC-02** | **MPU6050 I2C Link** | Power Nano (`Arduino_Nano.ino`) | Serial (`9600`) prints `=== Nano Started ===` then `MPU6050: OK` and updates `ax`, `ay` every `500 ms`. | Arduino Serial Monitor |
| **TC-03** | **Tilt Thresholds** | Tilt hand > `LIMIT (5000)` on X/Y | Serial prints `"Sent: F00"`, `"B00"`, `"L00"`, `"R00"`, or `"S00"` only when state changes. | Arduino Serial Monitor |
| **TC-04** | **Button Toggles** | Press `BTN1` (`A2`) or `BTN2` (`A3`) | `servoPair` / `servoSingle` flips `0 <-> 1` in packet (`"S10"`, `"S11"`). | Arduino Serial Monitor |
| **TC-05** | **HC-05 MAC Discovery** | Upload `Utilities/find_mac_module.ino` | Prints HC-05 name and 6-byte MAC address within 10s scan window. | ESP32 Serial Monitor |
| **TC-06** | **BT Master-Slave Link** | Power Nano + `ESP_32_car_code.ino` | ESP32 connects using PIN `"1234"`, prints `"Connected to HC-05!"` and `"Received: F10"`. | ESP32 Serial Monitor |
| **TC-07** | **Safety Timeout** | Power off Nano while car moving | After `500 ms` with no packet, ESP32 logs `"No data for 500ms -> safety STOP"` and halts motors. | ESP32 Serial Monitor + Motors |
| **TC-08** | **Servo Transformation** | Trigger `CMD_TRANSFORM ('T')` | Center, Left, and Right servos sweep smoothly (`15 ms/step`); wheels remain locked in Robot Mode. | Visual Inspection |

---

## 🛠️ 2. Common Issues & Fixes (أشهر المشاكل وحلولها)

| Symptom (المشكلة) | Root Cause (السبب) | Fix (الحل) |
| :--- | :--- | :--- |
| `MPU6050: NOT FOUND (check SDA/SCL)` | Loose `A4`/`A5` wire or missing GND | Check `SDA -> A4`, `SCL -> A5`, `VCC -> 5V`, `GND -> GND` on Nano. |
| ESP32 keeps resetting when servos move | 3 servos draw peak current > USB/regulator limit | Use a dedicated external `5V` buck converter for servos while keeping **Common GND**. |
| `ESP32_Master` fails to connect to HC-05 | Wrong MAC address or mismatched baud/PIN | Re-run `find_mac_module.ino`, update `hc05[6]`, confirm PIN `"1234"`. |
| Motors don't move / only hum in `Transformer_Full` | `ENA`/`ENB` jumpers still installed OR `DRIVE_SPEED` too low | Remove `ENA`/`ENB` jumpers for PWM, or increase `DRIVE_SPEED` from `120` to `180–220`. |
| `ESP32_Transformer_Full` receives nothing | `SerialBT.begin("ESP32_Robot");` is missing in `setup()` | Add `SerialBT.begin("ESP32_Robot");` (Slave) or `SerialBT.begin("ESP32_Master", true);` + `connect()`. |
| Cannot upload sketch to Arduino UNO | HC-05 wired to hardware pins `0 (RX)` / `1 (TX)` | Unplug `RX/TX` jumpers during USB upload, then reconnect after upload finishes. |
