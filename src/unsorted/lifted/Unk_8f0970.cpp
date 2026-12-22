// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_e83430;
struct Unk_8f0970_Self {
    u64 _0[0x2];
    void* field_10;
    u8 field_18;
};
PKMN_OFFSET_ASSERT(Unk_8f0970_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_8f0970_Self, field_18, 0x18);
struct Unk_8f0970_S0 {
    u64 _0[0x4];
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_8f0970_S0, field_20, 0x20);
void Unk_e83430_call(const Unk_e83430*, void*);

// 0x71008f0970
void Unk_8f0970(void* a0, bool a1, bool a2) {
    Unk_8f0970_Self* self = static_cast<Unk_8f0970_Self*>(a0);
    s32 v0 = a1 & 1;
    if (self->field_18 != v0) {
        void* p0 = self->field_10;
        u64 l0;
        l0 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x20)[a2 & 1   ? (a1 & 1 ? 5 : 4)
                                                                        : a1 & 1 ? 3
                                                                                 : 2];
        Unk_e83430_call(static_cast<const Unk_e83430*>(p0), &l0);
        if (!(a2 & 1)) {
            l0 = reinterpret_cast<Unk_8f0970_S0*>(reinterpret_cast<u8*>(self) +
                                                  (a1 & 1 ? 0x38 : 0x30))
                     ->field_20;
            Unk_e83430_call(static_cast<const Unk_e83430*>(p0), &l0);
        }
    }
    self->field_18 = v0;
}
