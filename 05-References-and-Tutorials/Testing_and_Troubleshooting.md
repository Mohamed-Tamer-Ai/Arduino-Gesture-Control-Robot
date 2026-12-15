# 🧪 Testing, Verification & Troubleshooting Guide (دليل الاختبار وحل الأعطال)

> Following a structured 5-step hardware verification lifecycle: **$\text{Setup / Input} \rightarrow \text{Run} \rightarrow \text{Observe} \rightarrow \text{Compare} \rightarrow \text{Fix}$**.

---

## ✅ 1. Subsystem Test Cases (حالات الاختبار)

| Test ID | Subsystem | Input / Action (المدخل) | Expected Observation (النتيجة المتوقعة) | Verification Tool |
| :--- | :--- | :--- | :--- | :--- |
| **TC-01** | **ESP32 Board Health** | Upload `Utilities/esp32_test.txt` | Serial (`115200`) prints Chip Model, Heap, MAC, Wi-Fi networks, and blinks `GPIO 2`. | Arduino Serial Monitor |
| **TC-02** | **MPU6050 I2C Link** | Power Nano (`Arduino_Nano.ino`) | Serial (`9600`) prints `=== Nano Started ===` then `MPU6050: OK` and updates `ax`, `ay` every `500 ms`. | Arduino Serial Monitor |
| **TC-03** | **Tilt Thresholds** | Tilt hand > `LIMIT (5000)` on X/Y | Serial prints `"Sent: F0"`, `"B0"`, `"L0"`, `"R0"`, or `"S0"` only when state changes. | Arduino Serial Monitor |
| **TC-04** | **Palm Button Toggle** | Press `BTN` (`A2`) on glove palm | `servoState` flips `0 <-> 1` in packet (`"S1"`, `"F1"`) with `20 ms` debounce. | Arduino Serial Monitor |
| **TC-05** | **HC-05 MAC Discovery** | Upload `Utilities/find_mac_module.ino` | Prints HC-05 name and 6-byte MAC address (`00:00:13:01:53:86`) within 10s scan window. | ESP32 Serial Monitor |
| **TC-06** | **BT Master-Slave Link** | Power Nano + `ESP_32_car_code.ino` | ESP32 connects using PIN `"1234"`, logs `CONNECTED to HC-05 successfully`, prints `[#N] Received: F1` & 2s status heartbeat. | ESP32 Serial Monitor |
| **TC-07** | **Sequential Servos** | Toggle `BTN` ON (`1`) then OFF (`0`) | ON: `Servo 1+2 (32,13) -> 90°`, wait `1000ms`, `Servo 3 (14) -> 90°`. OFF (`REVERSE_ON_OFF=true`): `Servo 3 -> 10°`, wait `1000ms`, `Servo 1+2 -> 10°`. | Visual Inspection + Serial |
| **TC-08** | **Safety Watchdog** | Power off Nano while car moving | After `1000 ms` with no packet, ESP32 logs `"No data for 1s -> safety STOP"` and halts motors. | ESP32 Serial Monitor + Motors |

---

## 🛠️ 2. Common Issues & Fixes (أشهر المشاكل وحلولها)

| Symptom (المشكلة) | Root Cause (السبب) | Fix (الحل) |
| :--- | :--- | :--- |
| `MPU6050: NOT FOUND (check SDA/SCL)` | Loose `A4`/`A5` wire or missing GND | Check `SDA -> A4`, `SCL -> A5`, `VCC -> 5V`, `GND -> GND` on Nano. |
| No Bluetooth chars received on Nano | Swapped `RX/TX` pins between drafts | Confirm `SoftwareSerial bt(A1, A0)` matches physical wiring (`HC-05 TXD -> A1`, `HC-05 RXD -> A0`). |
| ESP32 resets during transformation | 3 servos draw heavy current spike | Power servos via the `LM2596` 5V buck converter fed by `3×18650` Li-ion cells + **Common GND**. |
| Servos collide when folding back | All 3 servos moving simultaneously | Keep `SERVO_DELAY_MS = 1000` and `REVERSE_ON_OFF = true` in `ESP_32_car_code.ino`. |
| `ESP32_Master` fails to connect to HC-05 | Wrong MAC address or mismatched PIN | Re-run `find_mac_module.ino`, update `hc05[6]`, confirm HC-05 PIN `"1234"`. |
| Cannot upload sketch to Arduino UNO | HC-05 wired to hardware pins `0 (RX)` / `1 (TX)` | Unplug `RX/TX` jumpers during USB upload, then reconnect after upload finishes. |
