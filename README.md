# Apple System Information Tool

A lightweight C++ utility for macOS that displays detailed system information including hardware specifications and environment variables.

## 🎯 Features

- **OS Information**: Darwin kernel version and release
- **Hardware Details**: CPU model, architecture, core count
- **Memory Info**: Total RAM in GB
- **Environment Variables**: Custom APP_ID variables for iOS and macOS

## 🔧 Requirements

- macOS (Darwin-based system)
- C++ compiler (g++ or clang++)
- C++11 or later

## 📦 Compilation

### Using g++:
```bash
g++ -std=c++11 apple_sysinfo.cpp -o apple_sysinfo
```

### Using Makefile (recommended):
```bash
make
```

## 🚀 Usage

### Basic usage (without environment variables):
```bash
./apple_sysinfo
```

### With environment variables:
```bash
export APP_ID_IOS="com.yourcompany.app-ios"
export APP_ID_MACOS="com.yourcompany.app-macos"
./apple_sysinfo
```

### One-line execution with variables:
```bash
APP_ID_IOS="com.example.ios" APP_ID_MACOS="com.example.macos" ./apple_sysinfo
```

## 📊 Sample Output

```
OS: Darwin 23.0.0
Kernel Version: Darwin Kernel Version 23.0.0...
Machine Architecture: arm64
CPU: Apple M1 Pro
CPU Cores: 8
RAM Total (GB): 16
APP_ID_IOS = com.example.ios.app
APP_ID_MACOS = com.example.macos.app
```

## 🔑 Environment Variables

### APP_ID_IOS
Bundle identifier for iOS applications. Format: `com.company.appname-ios`

### APP_ID_MACOS
Bundle identifier for macOS applications. Format: `com.company.appname-macos`

**Note**: If these environment variables are not set, the program will display "not set" message.

## 🛠️ Technical Details

The program uses:
- `uname()` - System and kernel information
- `sysctlbyname()` - Hardware specifications
- `std::getenv()` - Environment variable retrieval

## 📁 Project Structure

```
apple_sysinfo/
├── apple_sysinfo.cpp    # Main source code
├── Makefile            # Build configuration
├── README.md           # This file
└── .gitignore          # Git ignore rules
```

## 🧹 Cleaning Build Files

```bash
make clean
```

## 👨‍💻 Author

Anton Amadeus

## 📄 License

MIT License
