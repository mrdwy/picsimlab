/* ########################################################################

   PICSimLab - Programmable IC Simulator Laboratory (zh_CN localization)

   ########################################################################

   Original Copyright (c) : 2010-2026  Luis Claudio Gambôa Lopes <lcgamboa@yahoo.com>
   zh_CN Localization Fork : https://github.com/mrdwy/picsimlab

   Licensed under the GNU General Public License version 2 (GPL-2.0).
   ######################################################################## */

#include "i18n_zh.h"

#include <cctype>
#include <unordered_map>

namespace zh {

lxString Tr(const char* utf8) {
    if (!utf8) {
        return lxT("");
    }
    return lxString::FromUTF8(utf8);
}

static bool StartsWith(const std::string& s, const std::string& prefix) {
    return s.size() >= prefix.size() && s.compare(0, prefix.size(), prefix) == 0;
}

static std::string TrimSpaces(const std::string& s) {
    size_t start = 0;
    while (start < s.size() && std::isspace(static_cast<unsigned char>(s[start]))) {
        start++;
    }
    size_t end = s.size();
    while (end > start && std::isspace(static_cast<unsigned char>(s[end - 1]))) {
        end--;
    }
    return s.substr(start, end - start);
}

static std::string ReplacePrefix(const std::string& s, const std::string& from, const std::string& to) {
    if (StartsWith(s, from)) {
        return to + s.substr(from.size());
    }
    return s;
}

static void ReplaceAll(std::string& s, const std::string& from, const std::string& to) {
    if (from.empty()) {
        return;
    }
    size_t pos = 0;
    while ((pos = s.find(from, pos)) != std::string::npos) {
        s.replace(pos, from.size(), to);
        pos += to.size();
    }
}

lxString PartMenuLabel(const std::string& canonical_name) {
    static const std::unordered_map<std::string, const char*> kParts = {
        // Input (25)
        {"ADXL345 (Accel)", "加速度计 (ADXL345)"},
        {"BMP180 (Pressure I2C)", "气压计 I2C (BMP180)"},
        {"BMP280 (Pressure I2C)", "气压计 I2C (BMP280)"},
        {"DHT11 (Temp. Hum.)", "温湿度传感器 (DHT11)"},
        {"DHT22 (Temp. Hum.)", "温湿度传感器 (DHT22)"},
        {"DS1621 (Temperature I2C)", "温度传感器 I2C (DS1621)"},
        {"DS18B20 (Temperature)", "单总线温度传感器 (DS18B20)"},
        {"Encoder", "旋转编码器 (Encoder)"},
        {"Fixed Voltage", "直流电压源 (Fixed Voltage)"},
        {"FM50 (Temperature)", "模拟温度传感器 (FM50)"},
        {"Gamepad", "游戏手柄 (Gamepad)"},
        {"Gamepad (Analogic)", "模拟摇杆手柄 (Gamepad Analogic)"},
        {"Ultrasonic HC-SR04", "超声波测距 (Ultrasonic HC-SR04)"},
        {"HX711 (Load Cell Amp)", "称重放大模块 (HX711)"},
        {"Keypad", "矩阵键盘 (Keypad)"},
        {"LDR", "光敏电阻 (LDR)"},
        {"LM35 (Temperature)", "模拟温度传感器 (LM35)"},
        {"MPU6050", "六轴陀螺仪 (MPU6050)"},
        {"NTC (Temperature)", "热敏电阻 (NTC)"},
        {"Potentiometers", "滑动电位器 (Potentiometers)"},
        {"Potentiometers (Rotary)", "旋钮电位器 (Potentiometers Rotary)"},
        {"Push Buttons", "轻触按键 (Push Buttons)"},
        {"Push Buttons (Analogic)", "模拟按键 (Push Buttons Analogic)"},
        {"SHT3X (Temp. Hum.)", "温湿度传感器 I2C (SHT3X)"},
        {"Switches", "拨动开关 (Switches)"},
        // Other (15)
        {"ETH w5500", "以太网模块 (ETH w5500)"},
        {"IO 74xx573", "锁存器芯片 (IO 74xx573)"},
        {"IO 74xx595", "移位寄存器 (IO 74xx595)"},
        {"IO MCP23017", "I2C 扩展芯片 (IO MCP23017)"},
        {"IO MCP23S17", "SPI 扩展芯片 (IO MCP23S17)"},
        {"IO MM74C922", "键盘编码芯片 (IO MM74C922)"},
        {"IO PCF8574", "I2C IO 扩展 (IO PCF8574)"},
        {"Jumper Wires", "杜邦跳线 (Jumper Wires)"},
        {"Logic Block", "逻辑门模块 (Logic Block)"},
        {"MEM 24CXXX", "EEPROM 存储器 (MEM 24CXXX)"},
        {"RTC ds1307", "实时时钟 (RTC ds1307)"},
        {"RTC pfc8563", "实时时钟 (RTC pfc8563)"},
        {"SD Card", "SD 存储卡 (SD Card)"},
        {"Temperature System", "温控系统 (Temperature System)"},
        {"IO UART", "外部串口 (IO UART)"},
        // Output (15)
        {"7 Segments Display", "数码管 (7 Segments Display)"},
        {"7 Segments Display (Decoder)", "译码数码管 (7 Segments Display Decoder)"},
        {"Buzzer", "蜂鸣器 (Buzzer)"},
        {"DC Motor", "直流电机 (DC Motor)"},
        {"LCD hd44780", "字符液晶 (LCD hd44780)"},
        {"LCD ili9341", "TFT 彩屏 (LCD ili9341)"},
        {"LCD pcd8544", "诺基亚液晶 (LCD pcd8544)"},
        {"LCD pcf8833", "彩屏液晶 (LCD pcf8833)"},
        {"LCD ssd1306", "OLED 屏 (LCD ssd1306)"},
        {"LED Matrix", "LED 点阵 (LED Matrix)"},
        {"RGB LED WS2812B", "WS2812B 彩灯 (RGB LED WS2812B)"},
        {"LEDs", "LED 指示灯 (LEDs)"},
        {"RGB LED", "RGB 三色灯 (RGB LED)"},
        {"Servo Motor", "舵机 (Servo Motor)"},
        {"Step Motor", "步进电机 (Step Motor)"},
        // Virtual (9)
        {"D. Transfer Function", "离散传递函数 (D. Transfer Function)"},
        {"Signal Generator", "信号发生器 (Signal Generator)"},
        {"Text Box", "文本框 (Text Box)"},
        {"VCD Dump", "波形记录 (VCD Dump)"},
        {"VCD Dump (Analogic)", "模拟波形记录 (VCD Dump Analogic)"},
        {"VCD Dump Memory", "内存波形记录 (VCD Dump Memory)"},
        {"VCD Dump 16", "16路波形记录 (VCD Dump 16)"},
        {"VCD Play", "波形回放 (VCD Play)"},
        {"IO Virtual Term", "虚拟串口终端 (IO Virtual Term)"},
    };

    auto it = kParts.find(canonical_name);
    if (it != kParts.end()) {
        return lxString::FromUTF8(it->second);
    }
    return lxString::FromUTF8(canonical_name);
}

lxString PropLabel(const std::string& raw) {
    const std::string label = TrimSpaces(raw);
    if (label.empty()) {
        return lxT("");
    }

    static const std::unordered_map<std::string, const char*> kProps = {
        {"Active", "有效电平"},
        {"Addr", "地址"},
        {"Amb. T.", "环境温度"},
        {"Angle", "角度"},
        {"Backgrd", "背景色"},
        {"Beta", "B 值"},
        {"Color", "颜色"},
        {"Cols", "列数"},
        {"Cooler", "散热"},
        {"Den.", "分母"},
        {"Diffuser", "柔光罩"},
        {"Duty", "占空比"},
        {"Freq", "频率"},
        {"Heater", "加热"},
        {"Home", "初始位置"},
        {"In Gain", "输入增益"},
        {"In Off.", "输入偏置"},
        {"Input", "输入"},
        {"Input Type", "输入类型"},
        {"Inverted", "反相"},
        {"kbits", "容量(kbit)"},
        {"Link", "联动"},
        {"Log to File", "记录到文件"},
        {"Mode", "模式"},
        {"Model", "型号"},
        {"Num.", "分子"},
        {"Open", "初始状态"},
        {"Orientation", "方向"},
        {"Out Gain", "输出增益"},
        {"Out Off.", "输出偏置"},
        {"Output", "输出"},
        {"Output Type", "输出类型"},
        {"Point", "小数点"},
        {"Port", "端口"},
        {"Pull", "上下拉"},
        {"Pullup", "上拉"},
        {"Resolution", "分辨率"},
        {"Rows", "行数"},
        {"Sample", "采样"},
        {"Scale", "缩放"},
        {"Seg a", "段 a"},
        {"Seg b", "段 b"},
        {"Seg c", "段 c"},
        {"Seg d", "段 d"},
        {"Seg e", "段 e"},
        {"Seg f", "段 f"},
        {"Seg g", "段 g"},
        {"Size", "数量/尺寸"},
        {"Speed", "波特率"},
        {"T. Voff.", "关断阈值"},
        {"Tach", "测速脚"},
        {"Temp.", "温度"},
        {"text", "文本"},
        {"Text", "文本"},
        {"Type", "类型"},
        {"Type Com.", "通信方式"},
        {"Value", "数值"},
        {"Vth", "阈值电压"},
    };

    auto it = kProps.find(label);
    if (it != kProps.end()) {
        return lxString::FromUTF8(it->second);
    }

    // "Pin 1" .. "Pin 16" -> "引脚 1" .. "引脚 16"
    if (StartsWith(label, "Pin ")) {
        std::string rest = TrimSpaces(label.substr(4));
        bool all_digits = !rest.empty();
        for (char c : rest) {
            if (!std::isdigit(static_cast<unsigned char>(c))) {
                all_digits = false;
                break;
            }
        }
        if (all_digits) {
            return lxString::FromUTF8("引脚 " + rest);
        }
        std::string out = "脚" + rest;
        ReplaceAll(out, " - ", "-");
        ReplaceAll(out, ":   ", ": ");
        ReplaceAll(out, ":    ", ": ");
        return lxString::FromUTF8(out);
    }

    // "Pin2 - VCC" -> "脚2-VCC"
    if (label.size() > 3 && StartsWith(label, "Pin") && std::isdigit(static_cast<unsigned char>(label[3]))) {
        std::string out = "脚" + label.substr(3);
        ReplaceAll(out, " - ", "-");
        return lxString::FromUTF8(out);
    }

    // "1-SCL", "4 - SDA", "P1-SCL" -> "脚1-SCL", "脚4-SDA", "P1-SCL" (shorten spacing)
    if (std::isdigit(static_cast<unsigned char>(label[0]))) {
        size_t pos = 0;
        while (pos < label.size() && std::isdigit(static_cast<unsigned char>(label[pos]))) {
            pos++;
        }
        if (pos < label.size() && (label[pos] == '-' || label[pos] == ' ')) {
            std::string num = label.substr(0, pos);
            std::string rest = TrimSpaces(label.substr(pos));
            if (StartsWith(rest, "-")) {
                rest = TrimSpaces(rest.substr(1));
                return lxString::FromUTF8("脚" + num + "-" + rest);
            }
        }
    }

    return lxString::FromUTF8(label);
}

lxString StatusText(const std::string& msg) {
    if (msg == "Running...") {
        return lxString::FromUTF8("运行中...");
    }
    if (msg == "Use Alias: On") {
        return lxString::FromUTF8("引脚别名: 开");
    }
    if (msg == "Use Alias: Off") {
        return lxString::FromUTF8("引脚别名: 关");
    }
    if (StartsWith(msg, "Scale: ")) {
        return lxString::FromUTF8("缩放: " + msg.substr(7));
    }
    if (StartsWith(msg, "Offset: ")) {
        return lxString::FromUTF8("偏移: " + msg.substr(8));
    }

    std::string out = msg;
    if (out.find("Debug: Off") != std::string::npos) {
        ReplaceAll(out, "Debug: Off", "调试: 关");
    } else if (out.find("Debug: Error") != std::string::npos) {
        ReplaceAll(out, "Debug: Error", "调试: 错误");
    } else if (out.find("Debug: ") != std::string::npos) {
        ReplaceAll(out, "Debug: ", "调试: ");
    }

    if (out.find("HWSerial: Error") != std::string::npos) {
        ReplaceAll(out, "HWSerial: Error", "硬件串口: 错误");
    } else if (out.find("HWSerial: None(") != std::string::npos) {
        ReplaceAll(out, "HWSerial: None(", "硬件串口: 无(");
    } else if (out.find("HWSerial: ") != std::string::npos) {
        ReplaceAll(out, "HWSerial: ", "硬件串口: ");
    }
    ReplaceAll(out, " (ERROR)", " (错误)");

    return lxString::FromUTF8(out);
}

lxString BoardCtrlText(const std::string& text) {
    static const std::unordered_map<std::string, const char*> kCtrls = {
        {"Clk (Mhz)", "时钟(MHz)"},
        {"Clk(MHz)", "时钟(MHz)"},
        {"IO (Mhz)", "IO频率(MHz)"},
        {"Config Qemu", "配置 QEMU"},
        {"Qemu CPU MIPS", "QEMU 算力(MIPS)"},
        {"Second serial port:", "第二串口:"},
        {"Cooler", "散热"},
        {"Heater", "加热"},
        {"LAMP", "指示灯"},
        {"Light:", "光照:"},
        {"Temp:", "温度:"},
        {"Reset", "复位"},
        {"Load", "加载"},
    };

    auto it = kCtrls.find(text);
    if (it != kCtrls.end()) {
        return lxString::FromUTF8(it->second);
    }
    if (StartsWith(text, "Temp: ")) {
        return lxString::FromUTF8(ReplacePrefix(text, "Temp: ", "温度: "));
    }
    if (StartsWith(text, "Temp:")) {
        return lxString::FromUTF8(ReplacePrefix(text, "Temp:", "温度:"));
    }
    if (StartsWith(text, "Light:")) {
        return lxString::FromUTF8(ReplacePrefix(text, "Light:", "光照:"));
    }
    return lxString::FromUTF8(text);
}

static lxString TranslateDialogText(const std::string& text) {
    static const std::unordered_map<std::string, const char*> kDlgText = {
        // Window titles
        {"Virtual Terminal", "虚拟串口终端"},
        {"Config Qemu", "QEMU 配置"},
        // Buttons
        {"Ok", "确定"},
        {"OK", "确定"},
        {"Cancel", "取消"},
        {"Save", "保存"},
        {"Send", "发送"},
        {"Clear", "清空"},
        {"Close", "关闭"},
        {"Default", "恢复默认"},
        {"Help", "帮助"},
        // Config Qemu labels & checkboxes
        {"Command Line:", "启动命令行:"},
        {"Enable Serial (-Serial PICSimLab_Serial_Port)", "启用串口 (-Serial PICSimLab_Serial_Port)"},
        {"Enable Wifi (-nic user,model=esp32_wifi,id=u1,net=192.168.4.0/24)",
         "启用 Wi-Fi (-nic user,model=esp32_wifi,id=u1,net=192.168.4.0/24)"},
        {"Disable WatchDog (-global driver=timer.esp32.timg,property=wdt_disable,value=true)",
         "禁用看门狗 (-global driver=timer.esp32.timg,property=wdt_disable,value=true)"},
        {"Enable Ethernet (-nic user,model=open_eth,id=u2,net=192.168.3.0/24)",
         "启用以太网 (-nic user,model=open_eth,id=u2,net=192.168.3.0/24)"},
        {"Wait for GDB (-S)", "等待 GDB 连接 (-S)"},
        {"Use extra options:", "附加启动参数:"},
        {"Extra Options:", "附加参数:"},
        {"Flash Size:", "Flash 容量:"},
    };

    auto it = kDlgText.find(text);
    if (it != kDlgText.end()) {
        return lxString::FromUTF8(it->second);
    }

    // Also handle prefix variants for other QEMU boards (e.g. ESP32-C3 / STM32).
    if (StartsWith(text, "Enable Serial ")) {
        return lxString::FromUTF8(ReplacePrefix(text, "Enable Serial ", "启用串口 "));
    }
    if (StartsWith(text, "Enable Wifi ")) {
        return lxString::FromUTF8(ReplacePrefix(text, "Enable Wifi ", "启用 Wi-Fi "));
    }
    if (StartsWith(text, "Disable WatchDog ")) {
        return lxString::FromUTF8(ReplacePrefix(text, "Disable WatchDog ", "禁用看门狗 "));
    }
    if (StartsWith(text, "Enable Ethernet ")) {
        return lxString::FromUTF8(ReplacePrefix(text, "Enable Ethernet ", "启用以太网 "));
    }
    if (StartsWith(text, "Wait for GDB ")) {
        return lxString::FromUTF8(ReplacePrefix(text, "Wait for GDB ", "等待 GDB 连接 "));
    }

    return PartMenuLabel(text);
}

void TranslateLoadedWindow(CPWindow* win) {
    if (!win) {
        return;
    }

    std::string title = (const char*)win->GetTitle().utf8_str();
    if (!title.empty()) {
        win->SetTitle(TranslateDialogText(title));
    }

    const int count = win->GetChildCount();
    for (int i = 0; i < count; i++) {
        CControl* child = win->GetChild(static_cast<unsigned int>(i));
        if (!child) {
            continue;
        }
        std::string cls = (const char*)child->GetClass().utf8_str();
        if (cls == "CLabel") {
            CLabel* lbl = static_cast<CLabel*>(child);
            std::string t = (const char*)lbl->GetText().utf8_str();
            if (!t.empty()) {
                lxString tr = TranslateDialogText(t);
                std::string trs = (const char*)tr.utf8_str();
                if (trs != t) {
                    lbl->SetText(tr);
                } else {
                    lbl->SetText(PropLabel(t));
                }
            }
        } else if (cls == "CButton") {
            CButton* btn = static_cast<CButton*>(child);
            std::string t = (const char*)btn->GetText().utf8_str();
            if (!t.empty()) {
                btn->SetText(TranslateDialogText(t));
            }
        } else if (cls == "CCheckBox") {
            CCheckBox* chk = static_cast<CCheckBox*>(child);
            std::string t = (const char*)chk->GetText().utf8_str();
            if (!t.empty()) {
                chk->SetText(TranslateDialogText(t));
            }
        }
    }
}

}  // namespace zh
