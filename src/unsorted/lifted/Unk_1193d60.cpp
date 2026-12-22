// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1137070;
struct Unk_113a1b0;
struct Unk_241b640;
namespace nn {
namespace os {
struct Tick {
    s64 tick;
};
}  // namespace os
}  // namespace nn
struct Unk_1193d60_Self {
    u64 _0[0x1d];
    u64 field_e8;
};
PKMN_OFFSET_ASSERT(Unk_1193d60_Self, field_e8, 0xe8);
struct Unk_1193d60_Return {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1193d60_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1193d60_Return, field_8, 0x8);
struct Unk_11950f0_Self {
    u64 _0[0x1a];
    u64 field_d0;
};
PKMN_OFFSET_ASSERT(Unk_11950f0_Self, field_d0, 0xd0);
struct Unk_11950f0_Return {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_11950f0_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11950f0_Return, field_8, 0x8);
void Unk_1137070_call(Unk_1137070*);
void* Unk_1197110(Unk_241b640*);
u64 Unk_113e980(s32);
void Unk_11383d0(void*, u32);
void Unk_113a1b0_clearField508(Unk_113a1b0*);
namespace nn {
namespace os {
u64 ConvertToTimeSpan(nn::os::Tick);
}
}  // namespace nn
namespace nn {
namespace os {
u64 GetSystemTick();
}
}  // namespace nn
void Unk_11611d0(u64, bool);

// 0x7101193d60
Unk_1193d60_Return Unk_1193d60(void* a0) {
    Unk_1193d60_Self* self = static_cast<Unk_1193d60_Self*>(a0);
    self->field_e8 = 0;
    Unk_1137070_call(static_cast<Unk_1137070*>(Unk_1197110(reinterpret_cast<Unk_241b640*>(self))));
    return {0x34745c2eedd57f45, Unk_113e980(3)};
}

// 0x71011950f0
Unk_11950f0_Return Unk_11950f0(void* a0) {
    Unk_11950f0_Self* self = static_cast<Unk_11950f0_Self*>(a0);
    Unk_11383d0(Unk_1197110(reinterpret_cast<Unk_241b640*>(self)), 1);
    Unk_113a1b0_clearField508(
        static_cast<Unk_113a1b0*>(Unk_1197110(reinterpret_cast<Unk_241b640*>(self))));
    self->field_d0 =
        nn::os::ConvertToTimeSpan(nn::os::Tick{static_cast<s64>(nn::os::GetSystemTick())});
    Unk_11611d0(reinterpret_cast<u64>(Unk_1197110(reinterpret_cast<Unk_241b640*>(self))), false);
    return {0x938e665d908d3199, 0};
}
