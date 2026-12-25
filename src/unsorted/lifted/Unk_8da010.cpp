// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_8da010_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8da010_Self_2b0;
struct Unk_8da010_Self {
    u64 _0[0x56];
    Unk_8da010_Self_2b0* field_2b0;
    u8 _2b8[0x7a0];
    u8 field_a58;
};
PKMN_OFFSET_ASSERT(Unk_8da010_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_8da010_Self, field_a58, 0xa58);
struct Unk_8da010_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8da010_Self_2b0, field_48, 0x48);
void Unk_14ab040(u64, const u64&, bool);
extern u8 Unk_1f15ce0 __attribute__((visibility("hidden")));

// 0x71008da010
void Unk_8da010(void* a0, u32 a1, bool a2) {
    Unk_8da010_Self* self = static_cast<Unk_8da010_Self*>(a0);
    u8 v0 = a1 + (self->field_a58 != 0 ? 2 : 0);
    u8 v1 = v0 + (v0 << 1) << 1;
    if (static_cast<u32>(static_cast<u8>(v0) + 6) <= (v1 & 0xfe)) {
        return;
    }
    for (u8 v2 = v1; v2 < static_cast<u32>(static_cast<u8>(v0) + 6); ++v2) {
        Unk_8da010_Self_2b0* p0 = self->field_2b0;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_8da010_Self_2b0_48*>(&p0->field_48)->vf2();
        }
        Unk_14ab040(reinterpret_cast<u64>(p0),
                    *reinterpret_cast<u64*>(reinterpret_cast<Unk_Stride<0x8>*>(&Unk_1f15ce0) + v2),
                    a2);
        if (p0 != nullptr) {
            reinterpret_cast<Unk_8da010_Self_2b0_48*>(&p0->field_48)->vf3();
        }
    }
}
