// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23f4760;
struct Unk_12795f0_S0 {
    u64 field_0;
    u8 _8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_12795f0_S0, field_0, 0x0);
struct Unk_12795f0_Self_0_658 {
    u64 _0[0x1c];
    void* field_e0;
};
PKMN_OFFSET_ASSERT(Unk_12795f0_Self_0_658, field_e0, 0xe0);
struct Unk_12795f0_Self_0 {
    u64 _0[0x20];
    u8 field_100[0x558];
    Unk_12795f0_Self_0_658* field_658;
};
PKMN_OFFSET_ASSERT(Unk_12795f0_Self_0, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_12795f0_Self_0, field_658, 0x658);
void Unk_e83870(Unk_23f4760*, const char*, f32);
extern u64 Unk_24294e8[] __attribute__((visibility("hidden")));

// 0x71012795f0
void Unk_12795f0(void* a0, void* a1, u64, void* a3) {
    Unk_12795f0_Self_0** self = static_cast<Unk_12795f0_Self_0**>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    u32* p3_ = static_cast<u32*>(a3);
    u32 v0 = *p1_;
    u32 v1 = *p3_;
    void* p0 = reinterpret_cast<void*>(Unk_24294e8[v1]);
    Unk_12795f0_Self_0* p1 = *self;
    Unk_e83870(reinterpret_cast<Unk_23f4760*>(p1->field_100), static_cast<const char*>(p0),
               static_cast<f32>(static_cast<Unk_12795f0_S0*>(p1->field_658->field_e0)[v0].field_0));
}
