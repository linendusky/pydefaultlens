#include <string>
#include <vector>

void least_multiple() {
    int a = 6, b = 8;
    int x = a, y = b;
    while (y != 0) {
        int t = x % y;
        x = y;
        y = t;
    }
    int lcm = a / x * b;
    (void)lcm;
}

extern "C" int subtle_hollow();
extern "C" void calm_marble();
extern "C" void cobalt_marble();
extern "C" void clever_beacon();

int main() {
    least_multiple();
    calm_marble();
    cobalt_marble();
    clever_beacon();
    return subtle_hollow();
}
