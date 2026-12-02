# 🚗 02 — Robot Car Receiver Firmware (وحدة الاستقبال والحركة والتحول)

> **EN:** This directory contains the receiver firmware tracks — from the **Arduino UNO 4WD Baseline** to the **Upgraded ESP32 Transforming Robot Car** with smooth servo kinematics, PWM speed control, and Bluetooth utilities.  
> **AR:** يحتوي هذا المجلد على أكواد الاستقبال في السيارة — بدءاً من النسخة الأساسية (**Arduino UNO 4WD**) وصولاً إلى النسخة المطورة (**ESP32 Transforming Robot**) المزودة بالتحكم في السرعة والـ 3 سيرفوهات والليدات والبازر.

---

## 📁 Firmware Directory Comparison

| Folder / File | Target Board | Link Type | Protocol Expected | Status / Notes |
| :--- | :--- | :--- | :--- | :--- |
| `ESP_32_car_code/ESP_32_car_code.ino` | **ESP32** | `BluetoothSerial` Master (`ESP32_Master`, PIN `"1234"`) | 3-char frame (`"F10\n"`) | ✅ **Active & Paired** directly with `Arduino_Nano.ino`; includes `500ms` safety stop |
| `ESP32_Transformer_Full/ESP32_Transformer_Full.ino` | **ESP32** | `BluetoothSerial` (needs `SerialBT.begin()` added in `setup()`) | Single char (`F,B,L,R,S,T`) | ⚙️ **Full Transformer Logic** matching Excel Pin Mapping (`ENA/ENB` PWM, smooth servos, LEDs, Buzzer) |
| `UNO_4WD_Baseline/UNO_4WD_Baseline.ino` | **Arduino UNO** | `HC-05` Slave (`115200 baud`) | Single char (`F,B,L,R,S`) | 📘 **Reference Baseline** matching the 4WD Arduino UNO brief |
| `Utilities/find_mac_module/find_mac_module.ino` | **ESP32** | Classic BT Scan (`10s`) | Discovery | 🔍 Discovers the `HC-05` MAC address (`{0x00, 0x00, 0x13, 0x01, 0x53, 0x86}`) |
| `Utilities/esp32_test.txt` | **ESP32** | Wi-Fi Scan + Built-in LED | Diagnostic | 🧪 Hardware health check (`GPIO 2` blink + chip info + Wi-Fi scan) |
| `Utilities/esp32_ap_led.txt` | **ESP32** | Wi-Fi SoftAP (`192.168.4.1`) | Web UI | 🌐 Bilingual Arabic web server test for controlling `GPIO 2` |

> **Note:** In the original raw workspace, `Led_ON_OFF.txt` was identical to `code_in_esp_32.txt` (differing by 1 blank line at line 43) and was consolidated cleanly into `ESP32_Transformer_Full/`.

---

## ⚠️ Pin Mapping Difference Between the Two ESP32 Sketches

| Signal | `ESP_32_car_code.ino` (Paired with Nano) | `ESP32_Transformer_Full.ino` & Excel BOM |
| :--- | :--- | :--- |
| **L298N IN1 / IN2** | `GPIO 25` / `GPIO 26` | `GPIO 26` / `GPIO 27` |
| **L298N IN3 / IN4** | `GPIO 27` / `GPIO 33` | `GPIO 14` / `GPIO 12` |
| **L298N ENA / ENB (PWM)** | Jumpers kept on (`Full Speed`) | `GPIO 25` / `GPIO 33` (`120` drive / `100` turn) |
| **Servos (Left, Right, Center)** | `GPIO 18`, `19`, `23` (`0° / 90°`) | `GPIO 18`, `19`, `23` (`moveServoSmooth`, Car vs Robot angles) |
| **LEDs (Left, Right) & Buzzer** | Not used | `GPIO 4`, `GPIO 15`, `GPIO 5` |
