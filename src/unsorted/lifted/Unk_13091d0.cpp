// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14b2b20_Part;
struct Unk_17b7510;
struct Unk_13091d0_Self {
    u64 _0[0x2c];
    void* field_160;
    u32 field_168;
};
PKMN_OFFSET_ASSERT(Unk_13091d0_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_13091d0_Self, field_168, 0x168);
struct Unk_17ac790_Result {
    u32 _0[0x1];
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_17ac790_Result, field_4, 0x4);
Unk_17ac790_Result* Unk_17ac790(Unk_14b2b20_Part*, const char*);
u32 Unk_130ea60(u64, u32);
void* Unk_130e1b0(u64, u32, u32);
u32 Unk_130e1d0(u32);
u64 Unk_17b7510_get(const Unk_17b7510*);
void Unk_17b7520(void*, void*);
extern u64 Unk_24ba5c8;

// 0x71013091d0
u32 Unk_13091d0(void* a0, void* a1) {
    Unk_13091d0_Self* self = static_cast<Unk_13091d0_Self*>(a0);
    Unk_17ac790_Result* r0 = Unk_17ac790(static_cast<Unk_14b2b20_Part*>(a1), "size");
    u32 v1;
    if (r0 != nullptr) {
        u64 v0 = static_cast<u64>(r0->field_4);
        v1 = Unk_130ea60(Unk_24ba5c8, *reinterpret_cast<u32*>(reinterpret_cast<u8*>(r0) + v0));
    } else {
        v1 = 2;
    }
    u64 v2 = Unk_24ba5c8;
    void* r1 = Unk_130e1b0(v2, v1, Unk_130e1d0(self->field_168));
    if (Unk_17b7510_get(static_cast<const Unk_17b7510*>(a1)) == 0) {
        Unk_17b7520(a1, r1);
    }
    self->field_160 = r1;
    return v1;
}
