#include <iostream>     // for standard input/output stream
#include <sys/sysctl.h> // for sysctl() system call to query hardware and kernel info
#include <sys/utsname.h> // for uname() to get OS and kernel version
#include <vector>
#include <cstdlib> // for getenv

int main() {
    // 1️⃣ Retrieve system name and kernel version using uname()
    struct utsname name;
    uname(&name);
    std::cout << "OS: " << name.sysname << " " << name.release << "\n";
    std::cout << "Kernel Version: " << name.version << "\n";

    // 2️⃣ Retrieve machine architecture (e.g. arm64)
    char machine[256];
    size_t size = sizeof(machine);
    sysctlbyname("hw.machine", &machine, &size, NULL, 0);
    std::cout << "Machine Architecture: " << machine << "\n";

    // 3️⃣ Get CPU model/brand string (e.g. Apple M1 Pro)
    char cpu_brand[256];
    size = sizeof(cpu_brand);
    sysctlbyname("machdep.cpu.brand_string", &cpu_brand, &size, NULL, 0);
    std::cout << "CPU: " << cpu_brand << "\n";

    // 4️⃣ Retrieve number of physical CPU cores
    int core_count = 0;
    size = sizeof(core_count);
    sysctlbyname("hw.ncpu", &core_count, &size, NULL, 0);
    std::cout << "CPU Cores: " << core_count << "\n";

    // 5️⃣ Get total RAM size in GB
    int64_t memsize = 0;
    size = sizeof(memsize);
    sysctlbyname("hw.memsize", &memsize, &size, NULL, 0);
    std::cout << "RAM Total (GB): " << memsize / (1024 * 1024 * 1024) << "\n";

    const char* app_id_ios = std::getenv("APP_ID_IOS");
    const char* app_id_macos = std::getenv("APP_ID_MACOS");

    if (app_id_ios) {
        std::cout << "APP_ID_IOS = " << app_id_ios << "\n";
    } else {
        std::cout << "APP_ID_IOS not set\n";
    }

    if (app_id_macos) {
        std::cout << "APP_ID_MACOS = " << app_id_macos << "\n";
    } else {
        std::cout << "APP_ID_MACOS not set\n";
    }

    return 0;
}
