// Scope: common
#include <types.h>
namespace nn {
namespace time {
struct TimePoint {
    u64 field_0;
};
struct StandardSteadyClock {
    static u64 now();
};
}  // namespace time
}  // namespace nn
struct Unk_106e270;
struct Unk_106e270_arg1;
bool Unk_106e270_check(const Unk_106e270*, const Unk_106e270_arg1*);
struct Unk_106b0a0_Key {
    u16 field_0[7];
};
struct Unk_106b0a0_Self {
    u8 _0[0x28];
    Unk_106b0a0_Key field_28;
    u64 field_38;
};

// 0x710106b0a0
bool Unk_106b0a0(void* a0, void* a1) {
    Unk_106b0a0_Self* self = static_cast<Unk_106b0a0_Self*>(a0);
    bool r = Unk_106e270_check(reinterpret_cast<const Unk_106e270*>(&self->field_28),
                               static_cast<const Unk_106e270_arg1*>(a1));
    if (r) {
        self->field_28 = *static_cast<const Unk_106b0a0_Key*>(a1);
        self->field_38 = nn::time::StandardSteadyClock::now();
    }
    return r;
}
