// Scope: common
#include <types.h>
struct Unk_106b100_A {
    u64 field_0;
    u64 field_8[4];
};
struct Unk_106b100_B {
    u64 field_0[2];
};
struct Unk_106b100_Data {
    Unk_106b100_A field_0;
    Unk_106b100_B field_28;
};
struct Unk_106b100_Entry {
    Unk_106b100_A field_0;
    Unk_106b100_B field_28;
    u64 field_38;
};
namespace nn {
namespace time {
struct StandardSteadyClock {
    static u64 now();
};
}  // namespace time
}  // namespace nn
// 0x710106b100
void Unk_106b100(void* a0, void* a1, void* a2) {
    Unk_106b100_Entry* self = static_cast<Unk_106b100_Entry*>(a0);
    const Unk_106b100_A& a = *static_cast<const Unk_106b100_A*>(a1);
    const Unk_106b100_B& b = *static_cast<const Unk_106b100_B*>(a2);
    *self = {a, b, nn::time::StandardSteadyClock::now()};
}
