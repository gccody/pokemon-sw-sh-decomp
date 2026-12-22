// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_e83430;
struct Unk_900ff0_Self_0 {
    u8 _0[0x100];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_900ff0_Self_0, field_100, 0x100);
struct Unk_901040_Self_0 {
    u8 _0[0x100];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_901040_Self_0, field_100, 0x100);
struct Unk_901090_Self_0 {
    u8 _0[0x100];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_901090_Self_0, field_100, 0x100);
struct Unk_9010e0_Self_0 {
    u8 _0[0x100];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_9010e0_Self_0, field_100, 0x100);
void Unk_e83430_call(const Unk_e83430*, void*);
extern u8 Unk_1f1ad08 __attribute__((visibility("hidden")));
extern u8 Unk_1f1ad10 __attribute__((visibility("hidden")));
extern u8 Unk_1f1ad18 __attribute__((visibility("hidden")));
extern u8 Unk_1f1ad20 __attribute__((visibility("hidden")));

// 0x7100900ff0
void Unk_900ff0(void* a0) {
    Unk_900ff0_Self_0** self = static_cast<Unk_900ff0_Self_0**>(a0);
    Unk_e83430_call(reinterpret_cast<const Unk_e83430*>((*self)->field_100), &Unk_1f1ad08);
}

// 0x7100901040
void Unk_901040(void* a0) {
    Unk_901040_Self_0** self = static_cast<Unk_901040_Self_0**>(a0);
    Unk_e83430_call(reinterpret_cast<const Unk_e83430*>((*self)->field_100), &Unk_1f1ad10);
}

// 0x7100901090
void Unk_901090(void* a0) {
    Unk_901090_Self_0** self = static_cast<Unk_901090_Self_0**>(a0);
    Unk_e83430_call(reinterpret_cast<const Unk_e83430*>((*self)->field_100), &Unk_1f1ad18);
}

// 0x71009010e0
void Unk_9010e0(void* a0) {
    Unk_9010e0_Self_0** self = static_cast<Unk_9010e0_Self_0**>(a0);
    Unk_e83430_call(reinterpret_cast<const Unk_e83430*>((*self)->field_100), &Unk_1f1ad20);
}
