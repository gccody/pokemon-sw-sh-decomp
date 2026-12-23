// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_3694a0_Vec;
template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct Unk_3bed00_Arg1 {
    u64 _0[0x1];
    u64* field_8;
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_3bed00_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3bed00_Arg1, field_10, 0x10);
struct Unk_3bed00_Self {
    void* field_0;
    u8 _8[0x10];
    u16 field_18;
};
PKMN_OFFSET_ASSERT(Unk_3bed00_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3bed00_Self, field_18, 0x18);
struct Unk_32c040_Result {
    u64 _0[0xf];
    u8 field_78[0xc];
    f32 field_84;
};
PKMN_OFFSET_ASSERT(Unk_32c040_Result, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_32c040_Result, field_84, 0x84);
Unk_32c040_Result* Unk_32c040(u64);
f32 Unk_3694a0(const Unk_3694a0_Vec*, const Unk_3694a0_Vec*);

// 0x71003bed00
f32 Unk_3bed00(void* a0, void* a1) {
    Unk_3bed00_Self* self = static_cast<Unk_3bed00_Self*>(a0);
    Unk_3bed00_Arg1* p1_ = static_cast<Unk_3bed00_Arg1*>(a1);
    u32 v0 = p1_->field_10;
    if (v0 != 0) {
        u64* p0 = p1_->field_8;
        f32 v1 = 1e+10f;
        u64* p1 = p0;
        u64* p3;
        u32 v9;
        do {
            u64 v2 = *p1;
            Unk_32c040_Result* r0 = Unk_32c040(v2);
            f32 v8;
            if (r0 != nullptr && self->field_18 != 0) {
                u64 v3 = 0;
                f32 v4 = v1;
                u16 v7;
                do {
                    void* p2 = self->field_0;
                    f32 r1 = Unk_3694a0(reinterpret_cast<const Unk_3694a0_Vec*>(r0->field_78), reinterpret_cast<const Unk_3694a0_Vec*>(reinterpret_cast<u8*>(static_cast<Unk_Stride<0x28>*>(p2) + v3) + 0x18));
                    f32 v5 = r0->field_84;
                    f32 v6 = v4 < r1 / v5 ? v4 : r1 / v5;
                    v7 = self->field_18;
                    v3 = v3 + 1;
                    v4 = v6;
                } while (v3 < static_cast<u64>(v7));
                v8 = v4;
            } else {
                v8 = v1;
            }
            p3 = p1_->field_8;
            v9 = p1_->field_10;
            v1 = v8;
            p1 = p1 + 1;
        } while (p1 != &p3[v9]);
        return v1;
    }
    return 1e+10f;
}
