🏠 Smart Home Simulation System

## 项目简介（Project Introduction）

Smart Home Simulation System（智能家居模拟控制系统）是一个基于 **C++ 面向对象程序设计** 开发的控制台应用程序，用于模拟智能家居中常见设备的统一管理与控制。

本项目采用继承、多态、封装等面向对象设计思想，实现了灯光和空调设备的统一管理，并通过菜单式交互完成设备控制，适合作为《程序设计课程设计》项目。

---

## 功能介绍（Features）

### 📋 设备状态查看

* 查看所有智能设备的当前状态
* 显示设备名称、开关状态及相关参数

### 💡 灯光控制

* 打开灯
* 关闭灯
* 调节灯光亮度（0~100）

### ❄️ 空调控制

* 打开空调
* 关闭空调
* 设置空调温度（16℃~30℃）

### 🖥️ 系统管理

* 菜单式交互
* 循环运行
* 用户主动退出系统

---

## 项目结构

```text
SmartHomeSimulationSystem
│
├── Device.h
├── Device.cpp
├── Light.h
├── Light.cpp
├── AirConditioner.h
├── AirConditioner.cpp
├── SmartHomeSystem.h
├── SmartHomeSystem.cpp
├── main.cpp
└── README.md
```

---

## 面向对象设计

### 类结构

```text
                 Device
                （设备基类）
                    ▲
         ┌──────────┴──────────┐
         │                     │
      Light             AirConditioner
     （灯光）              （空调）

             SmartHomeSystem
             （系统管理类）
                    │
          vector<Device*>
```

### 主要设计思想

* 使用 **Device** 作为设备基类
* **Light** 和 **AirConditioner** 继承 Device
* 使用 **虚函数（Virtual Function）** 实现运行时多态
* 使用 **vector<Device*>** 统一管理不同类型设备
* 采用模块化设计，提高代码可维护性与可扩展性

---

## 开发环境

* 操作系统：Windows 10 / Windows 11
* 编译器：g++（支持 C++11 及以上）
* 开发工具：Visual Studio Code

---

## 编译方法

```bash
g++ -std=c++11 main.cpp SmartHomeSystem.cpp Device.cpp Light.cpp AirConditioner.cpp -o SmartHome
```

---

## 运行方法

```bash
SmartHome.exe
```

---

## 运行效果

程序启动后将显示主菜单：

```text
==============================
   Smart Home Simulation
==============================
1. 查看设备状态
2. 控制灯
3. 控制空调
0. 退出系统
==============================
请输入选择：
```

用户可根据菜单提示完成设备控制操作。

---

## 项目特点

* ✅ 基于 C++ 面向对象设计
* ✅ 使用继承与多态实现设备统一管理
* ✅ 模块化结构，便于维护和扩展
* ✅ 控制台交互简单直观
* ✅ 满足《程序设计课程设计》要求

---

## 后续扩展方向

未来可以进一步扩展以下功能：

* 智能窗帘控制
* 智能门锁控制
* 睡眠模式
* 回家模式
* 离家模式
* 定时任务
* 自动场景联动
* 用户权限管理
* 文件数据持久化
