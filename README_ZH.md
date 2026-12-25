# PICSimLab 简体中文版

本仓库是开源嵌入式实时开发板模拟器 [lcgamboa/picsimlab](https://github.com/lcgamboa/picsimlab) 的简体中文汉化分支，基于 **GPL-2.0** 协议发布，保留原作者 **Luis Claudio Gambôa Lopes** (`<lcgamboa@yahoo.com>`) 的全部版权声明与上游归属。

## 汉化范围与设计原则

- **全中文菜单 / 弹窗 / 状态栏**：覆盖主窗口、示波器、参数配置、工程向导、外设元件窗口（Spare parts）、虚拟串口终端（Virtual Terminal）、QEMU 参数配置窗口及常用提示框。
- **外设元件中英双语**：全部 64 个外设元件（Input / Output / Other / Virtual）均以 `"中文名 (Original Name)"` 展示，例如：
  - `OLED 屏 (LCD ssd1306)`
  - `TFT 彩屏 (LCD ili9341)`
  - `直流电机 (DC Motor)`
  - `旋转编码器 (Encoder)`
  - `六轴陀螺仪 (MPU6050)`
  - `超声波测距 (Ultrasonic HC-SR04)`
- **100% 兼容上游工程文件**：集中式翻译层位于 [`src/i18n_zh.h`](src/i18n_zh.h) 与 [`src/i18n_zh.cc`](src/i18n_zh.cc)，仅改写显示文本，不改动内部 `Name`、开发板/芯片 ID 或 `.pzw` / `.pcf` / `.ppa` 格式。

## 下载与使用（Windows 64 位单文件补丁 / 安装版 / 绿色便携版）

前往 [Releases](https://github.com/mrdwy/picsimlab/releases) 下载：

- **官方英文版单文件中文补丁（约 2 MB，推荐降低安装器误报）**：`PICSimLab_0.9.3_zh_CN_patch_win64.zip`
  先安装官方英文版 [PICSimLab_0.9.3_260920_win64_setup.exe](https://github.com/lcgamboa/picsimlab/releases/tag/v0.9.3)，解压补丁包后手动覆盖 `picsimlab.exe`，或右键「`安装中文补丁.bat`」→「以管理员身份运行」自动备份英文原版并替换（随时可用「`还原英文原版.bat`」还原）。
- **完整安装版（与官方安装包一致）**：`PICSimLab_0.9.3_zh_CN_win64_setup.exe`
  双击运行安装向导，自动创建桌面与开始菜单快捷方式，关联 `.pzw` 工程文件与 `.sterm` 串口终端文件，覆盖旧版时自动卸载旧版本。
- **绿色便携版**：`PICSimLab_0.9.3_zh_CN_win64.zip`
  解压到不含中文与空格的路径（推荐如 `C:\Tools\PICSimLab_zh`），双击运行 `picsimlab_win64\picsimlab.exe`。

### ESP32-DevKitC + ESP-IDF 速查

1. 在 ESP-IDF 工程根目录打包 4MB 完整镜像：
   ```powershell
   idf.py merge-bin -o build/merged-flash.bin --fill-flash-size 4MB
   ```
2. 在 PICSimLab 主窗口选择 `开发板 -> ESP32-DevKitC`，通过 `文件 -> 加载 Bin 固件` 加载 `build/merged-flash.bin`。
3. 打开 `模块 -> 外设元件 (Spare parts)`，点 `输出元件 -> OLED 屏 (LCD ssd1306)` 后，在**黑色画布上点一下左键**即可放下；右键元件选择 `属性设置` 绑定 I2C 引脚（如 `SDA=IO21`、`SCL=IO22`）。

## 云端编译说明

本分支通过 GitHub Actions 工作流 [`.github/workflows/build-win64-zh.yml`](.github/workflows/build-win64-zh.yml) 自动完成编译与双格式打包（支持手动 `workflow_dispatch` 与 `v*` 标签自动发版）：

1. 在 Ubuntu 24.04 上使用 MinGW-w64 + 上游预编译 `w64-dev.zip` 交叉编译生成绿色便携版 `PICSimLab_0.9.3_zh_CN_win64.zip` 与官方英文版单文件中文补丁 `PICSimLab_0.9.3_zh_CN_patch_win64.zip`。
2. 在 Windows (`windows-latest`) 上使用 Inno Setup 6 与 [`package/picsimlab64_zh.iss`](package/picsimlab64_zh.iss) 打包生成官方同款安装版 `PICSimLab_0.9.3_zh_CN_win64_setup.exe`。

## 致谢与协议

- 上游项目：<https://github.com/lcgamboa/picsimlab>
- 原作者：Luis Claudio Gambôa Lopes（`<lcgamboa@yahoo.com>`）
- 开源协议：[GNU General Public License v2.0](COPYING)
