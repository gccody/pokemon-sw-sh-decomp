// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14aaec0_Parts;
struct Unk_e83430;
struct Unk_14aad40_Result {
    u64 _0[0xb];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_14aad40_Result, field_58, 0x58);
struct Unk_f269e0_Self {
    u64 _0[0x20];
    u8 field_100[0x1b0];
    void* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_f269e0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_f269e0_Self, field_2b0, 0x2b0);
Unk_14aad40_Result* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
void Unk_e83430_call(const Unk_e83430*, void*);
extern u8 Unk_23fbe58;

// 0x7100f269e0
void Unk_f269e0(void* a0, u32 a1) {
    Unk_f269e0_Self* self = static_cast<Unk_f269e0_Self*>(a0);
    u64 l0;
    l0 = 0x80a8e808288e407;
    void* p0 = self->field_100;
    Unk_14aad40_Result* r0 =
        Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(self->field_2b0), *&l0);
    r0->field_58 |= 1;
    Unk_e83430_call(
        static_cast<const Unk_e83430*>(p0),
        reinterpret_cast<void*>(reinterpret_cast<u64>(&Unk_23fbe58) + (static_cast<u64>(a1) << 3)));
}
