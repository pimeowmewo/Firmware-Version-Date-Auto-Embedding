# Firmware Version Date Auto Embedding

## 许可证 / License

本项目基于 MIT 许可证开源。详见 [LICENSE](LICENSE) 文件。

This project is licensed under the MIT License. See the [LICENSE](LICENSE) file for details.

---

## 中文

### 用途
本代码演示如何将编译时间和日期直接嵌入到 Arduino 固件中。每次重新编译代码时，版本信息会自动更新，无需手动修改。

### 测试环境
- Arduino IDE 2.3.7
- Adafruit Feather M0

### 使用方法
1. 安装 [Arduino IDE](https://www.arduino.cc/en/software)
2. 将 Arduino 开发板连接到电脑
3. 打开本项目并上传代码
4. 打开串口监视器（波特率：9600）
5. 输入以下指令并按回车：
   - `h` — 打印帮助菜单
   - `t` — 运行测试函数
   - `v` — 打印版本及编译时间

---

## English

### Purpose
This code demonstrates how to embed the compile-time date and time directly into Arduino firmware. The version string updates automatically every time the code is compiled — no manual version editing required.

### Tested Environment
- Arduino IDE 2.3.7
- Adafruit Feather M0

### How to Use
1. Install [Arduino IDE](https://www.arduino.cc/en/software)
2. Connect your Arduino board to your computer
3. Open this project and upload the code
4. Open the Serial Monitor (baud rate: 9600)
5. Type one of the following commands and press Enter:
   - `h` — Print help menu
   - `t` — Run test function
   - `v` — Print version and compile date/time
