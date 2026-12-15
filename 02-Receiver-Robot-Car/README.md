# 🚗 02 — Robot Car Receiver Firmware (وحدة الاستقبال والحركة والتحول)

> **EN:** This directory contains the receiver firmware tracks — the **Finalized Physical ESP32 Build**, the **Experimental PWM/LED/Buzzer Transformer Draft**, the **Arduino UNO 4WD Baseline**, and ESP32 diagnostic utilities.  
> **AR:** يحتوي هذا المجلد على أكواد الاستقبال في السيارة — النسخة النهائية المنفذة عملياً على **ESP32**، والنسخة التجريبية الخاصة بالتحكم في السرعة والليدات والبازر، بالإضافة إلى كود **Arduino UNO 4WD** المرجعي وأدوات الفحص.

<table align="center">
  <tr>
    <td align="center" width="50%"><img src="../assets/images/schematic-receiver-fritzing.jpg" height="210"/><br/><sub><b>Fritzing Receiver Schematic</b></sub></td>
    <td align="center" width="50%"><img src="../assets/images/proto-07-internal-servos-electronics.jpg" height="210"/><br/><sub><b>Actual Physical Internal Assembly (ESP32 + 3x Servos + 3×18650 + Buck)</b></sub></td>
  </tr>
</table>

---

## 📁 Firmware Directory Comparison

| Folder / File | Target Board | Link Type | Protocol Expected | Status / Notes |
| :--- | :--- | :--- | :--- | :--- |
| `ESP_32_car_code/ESP_32_car_code.ino` | **ESP32** | `BluetoothSerial` Master (`ESP32_Master`, PIN `"1234"`) | 2-char frame (`"F1\n"`) | ✅ **Final Physical Build** — paired with `Arduino_Nano.ino`; Servos `32, 13, 14`, `1000ms` sequential staging, `1000ms` safety stop |
| `ESP32_Transformer_Full/ESP32_Transformer_Full.ino` | **ESP32** | `BluetoothSerial` (needs `SerialBT.begin()` added in `setup()`) | Single char (`F,B,L,R,S,T`) | ⚙️ **Experimental Dev Draft** — matches Excel BOM (`ENA/ENB` PWM, smooth $1^\circ$ sweep, LEDs `4,15`, Buzzer `5`) |
| `UNO_4WD_Baseline/UNO_4WD_Baseline.ino` | **Arduino UNO** | `HC-05` Slave (`115200 baud`) | Single char (`F,B,L,R,S`) | 📘 **Reference Baseline** — matches the 4WD Arduino UNO brief |
| `Utilities/find_mac_module/find_mac_module.ino` | **ESP32** | Classic BT Scan (`10s`) | Discovery | 🔍 Discovers the `HC-05` MAC address (`{0x00, 0x00, 0x13, 0x01, 0x53, 0x86}`) |
| `Utilities/esp32_test.txt` | **ESP32** | Wi-Fi Scan + Built-in LED | Diagnostic | 🧪 Hardware health check (`GPIO 2` blink + chip info + Wi-Fi scan) |
| `Utilities/esp32_ap_led.txt` | **ESP32** | Wi-Fi SoftAP (`192.168.4.1`) | Web UI | 🌐 Bilingual Arabic web server test for controlling `GPIO 2` |

---

## ⚠️ Pin Mapping Comparison Across ESP32 Sketches

| Signal | `ESP_32_car_code.ino` (**Final Physical Build**) | `ESP32_Transformer_Full.ino` & Excel BOM (**Dev Draft**) |
| :--- | :--- | :--- |
| **L298N IN1 / IN2** | `GPIO 25` / `GPIO 26` | `GPIO 26` / `GPIO 27` |
| **L298N IN3 / IN4** | `GPIO 27` / `GPIO 33` | `GPIO 14` / `GPIO 12` |
| **L298N ENA / ENB (PWM)** | Jumpers kept on (`Full Speed`) | `GPIO 25` / `GPIO 33` (`120` drive / `100` turn) |
| **Servos (Left, Right, Center)** | `GPIO 32`, `13`, `14` (`10° ↔ 90°`, `1000ms` seq) | `GPIO 18`, `19`, `23` (`moveServoSmooth`, Car vs Robot angles) |
| **LEDs & Buzzer** | Not used | `GPIO 4`, `GPIO 15`, `GPIO 5` |
| **Watchdog Safety Timeout** | `1000 ms` (`1s`) | None (relies on `CMD_STOP`) |
