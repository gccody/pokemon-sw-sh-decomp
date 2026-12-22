// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14aaec0_Parts;
struct Unk_e66410_Self {
    u8 _0[0x2b0];
    void* field_2b0;
    u8 _2b8[0x313];
    bool field_5cb;
};
PKMN_OFFSET_ASSERT(Unk_e66410_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_e66410_Self, field_5cb, 0x5cb);
struct Unk_14aad40_Result {
    u8 _0[0x58];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_14aad40_Result, field_58, 0x58);
Unk_14aad40_Result* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
void Unk_e664c0(void*, u64, u32, void*);

// 0x7100e66410
void Unk_e66410(void* a0) {
    Unk_e66410_Self* self = static_cast<Unk_e66410_Self*>(a0);
    self->field_5cb = false;
    u64 l0;
    l0 = 0xb3b0f3cfce17c1a2;
    Unk_14aad40_Result* r0 =
        Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(self->field_2b0), *&l0);
    r0->field_58 &= 0xfe;
    l0 = 0x80a8e808288e407;
    Unk_14aad40_Result* r1 =
        Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(self->field_2b0), *&l0);
    r1->field_58 &= 0xfe;
    Unk_e664c0(self, 0x95f0a867accc482b, 1, reinterpret_cast<void*>(0x9e1d3f18aaa2652));
}
