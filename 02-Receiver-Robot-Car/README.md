# 🚗 02 — Robot Car Receiver Firmware (وحدة الاستقبال والحركة والتحول)

> **EN:** This directory contains the receiver firmware tracks — the **Finalized Physical ESP32 Build** (with individually calibrated asymmetric servo endpoints), the **Experimental PWM/LED/Buzzer Transformer Draft**, the **Arduino UNO 4WD Baseline**, and ESP32 diagnostic utilities (including the continuous `ESP32_Scanner` Bluetooth discovery utility).  
> **AR:** يحتوي هذا المجلد على أكواد الاستقبال في السيارة — النسخة النهائية المنفذة عملياً على **ESP32** (بزوايا سيرفو معايرة لكل مفصل على حدة)، والنسخة التجريبية الخاصة بالتحكم في السرعة والليدات والبازر، بالإضافة إلى كود **Arduino UNO 4WD** المرجعي وأداة الفحص المستمر للبلوتوث (`ESP32_Scanner`).

<table align="center">
  <tr>
    <td align="center" width="25%"><img src="../assets/images/18-upright-rocky-front-dual-servos.jpg" height="190"/><br/><sub><b>Upright "Rocky" Front Dual SG90s</b></sub></td>
    <td align="center" width="25%"><img src="../assets/images/schematic-receiver-fritzing.jpg" height="190"/><br/><sub><b>Fritzing Receiver Schematic</b></sub></td>
    <td align="center" width="25%"><img src="../assets/images/proto-07-internal-servos-electronics.jpg" height="190"/><br/><sub><b>Internal Servos, ESP32 &amp; Buck</b></sub></td>
    <td align="center" width="25%"><img src="../assets/images/proto-10-full-underside-drivetrain-axle.jpg" height="190"/><br/><sub><b>Full Underside Drivetrain &amp; Axle</b></sub></td>
  </tr>
</table>

---

## 📁 Firmware Directory Comparison

| Folder / File | Target Board | Link Type | Protocol Expected | Status / Notes |
| :--- | :--- | :--- | :--- | :--- |
| `ESP_32_car_code/ESP_32_car_code.ino` | **ESP32** | `BluetoothSerial` Master (`ESP32_Master`, PIN `"1234"`) | 2-char frame (`"F1\n"`) | ✅ **Final Physical Build** — paired with `Arduino_Nano.ino`; calibrated Servos `32, 13, 14` (`5°↔40°`, `45°↔0°`, `90°↔10°`), `1000ms` sequential staging, `1000ms` safety stop |
| `ESP32_Transformer_Full/ESP32_Transformer_Full.ino` | **ESP32** | `BluetoothSerial` (needs `SerialBT.begin()` added in `setup()`) | Single char (`F,B,L,R,S,T`) | ⚙️ **Experimental Dev Draft** — matches Excel BOM (`ENA/ENB` PWM, smooth $1^\circ$ sweep, LEDs `4,15`, Buzzer `5`) |
| `UNO_4WD_Baseline/UNO_4WD_Baseline.ino` | **Arduino UNO** | `HC-05` Slave (`115200 baud`) | Single char (`F,B,L,R,S`) | 📘 **Reference Baseline** — matches the 4WD Arduino UNO brief |
| `Utilities/find_mac_module/find_mac_module.ino` | **ESP32** | Classic BT Master (`ESP32_Scanner`) | Continuous `10s` Scan | 🔍 **Auto-Repeating Scanner** — runs `10s` BT discovery + `3s` pause in `loop()`, handles `(no name)` devices, prints `index: name | mac` (`00:00:13:01:53:86`) |
| `Utilities/esp32_test.txt` | **ESP32** | Wi-Fi Scan + Built-in LED | Diagnostic | 🧪 Hardware health check (`GPIO 2` blink + chip info + Wi-Fi scan) |
| `Utilities/esp32_ap_led.txt` | **ESP32** | Wi-Fi SoftAP (`192.168.4.1`) | Web UI | 🌐 Bilingual Arabic web server test for controlling `GPIO 2` |

---

## 🦾 Calibrated Per-Servo Endpoint Matrix (`ESP_32_car_code.ino`)

Because the left and right shoulder servos are mounted as physical mirror images on opposite chassis panels and the center torso servo drives an inverted lifting linkage, each servo uses individually calibrated `OFF` (Car) and `ON` (Robot) constants (`50 Hz`, `600–2300 µs` pulse range):

| Servo Instance | ESP32 Pin | Mechanical Joint | Car Mode (`OFF`, `'0'`) | Robot Mode (`ON`, `'1'`) | Staging Order (`SERVO_DELAY_MS = 1000`, `REVERSE_ON_OFF = true`) |
| :--- | :---: | :--- | :---: | :---: | :--- |
| **Servo 1 (`s1`)** | `GPIO 32` | Left Side Arm | `POS1_OFF = 5°` | `POS1_ON = 40°` | **1st (`t = 0 ms`)** on `CAR ➔ ROBOT` • **2nd (`t = 1000 ms`)** on `ROBOT ➔ CAR` |
| **Servo 2 (`s2`)** | `GPIO 13` | Right Side Arm *(Mirrored)* | `POS2_OFF = 45°` | `POS2_ON = 0°` | **1st (`t = 0 ms`)** on `CAR ➔ ROBOT` • **2nd (`t = 1000 ms`)** on `ROBOT ➔ CAR` |
| **Servo 3 (`s3`)** | `GPIO 14` | Center Body / Torso Lift | `POS3_OFF = 90°` | `POS3_ON = 10°` | **2nd (`t = 1000 ms`)** on `CAR ➔ ROBOT` • **1st (`t = 0 ms`)** on `ROBOT ➔ CAR` |

---

## ⚠️ Pin Mapping Comparison Across ESP32 Sketches

| Signal | `ESP_32_car_code.ino` (**Final Physical Build**) | `ESP32_Transformer_Full.ino` & Excel BOM (**Dev Draft**) |
| :--- | :--- | :--- |
| **L298N IN1 / IN2** | `GPIO 25` / `GPIO 26` | `GPIO 26` / `GPIO 27` |
| **L298N IN3 / IN4** | `GPIO 27` / `GPIO 33` | `GPIO 14` / `GPIO 12` |
| **L298N ENA / ENB (PWM)** | Jumpers kept on (`Full Speed`) | `GPIO 25` / `GPIO 33` (`120` drive / `100` turn) |
| **Servos (Left, Right, Center)** | `GPIO 32` (`5°↔40°`), `13` (`45°↔0°`), `14` (`90°↔10°`) — `1000ms` seq | `GPIO 18`, `19`, `23` (`moveServoSmooth`, Car vs Robot angles) |
| **LEDs & Buzzer** | Not used | `GPIO 4`, `GPIO 15`, `GPIO 5` |
| **Watchdog Safety Timeout** | `1000 ms` (`1s`) | None (relies on `CMD_STOP`) |
