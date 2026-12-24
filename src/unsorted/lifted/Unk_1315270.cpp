// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_13077f0;
struct Unk_1315270_S0 {
    u32 _0[0x1];
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_1315270_S0, field_4, 0x4);
struct Unk_1315270_Self {
    u64 _0[0x40];
    void* field_200;
};
PKMN_OFFSET_ASSERT(Unk_1315270_Self, field_200, 0x200);
bool Unk_13077f0_check(const Unk_13077f0*, u32);
void Unk_1315310(void*, u32, u32, u32, u32);
extern void* Unk_24ba698;

// 0x7101315270
void Unk_1315270(void* a0, u32 a1, u32 a2, u32 a3) {
    Unk_1315270_Self* self = static_cast<Unk_1315270_Self*>(a0);
    bool r0 = Unk_13077f0_check(static_cast<const Unk_13077f0*>(Unk_24ba698), a3);
    u64 v0 = static_cast<u64>(a1) << 3;
    *reinterpret_cast<u32*>(static_cast<u8*>(self->field_200) + v0) = a2;
    Unk_1315270_S0* p0 = &static_cast<Unk_1315270_S0*>(self->field_200)[a1];
    if (r0) {
        p0->field_4 = 1;
        Unk_1315310(self, a1, a2, true, 0);
    } else {
        p0->field_4 = 0;
        Unk_1315310(self, a1, a2, false, 0);
    }
}
