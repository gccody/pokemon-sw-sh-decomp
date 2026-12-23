// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct Unk_3eba40_Self_10;
struct Unk_3eba40_Self {
    Unk_3eba40_Self* field_0;
    u32 field_8;
    u8 _c[0x4];
    Unk_3eba40_Self_10* field_10;
    u8 _18[0x7e8];
    Unk_3eba40_Self* field_800;
    u32 field_808;
    u8 _80c[0x4];
    Unk_3eba40_Self* field_810;
};
PKMN_OFFSET_ASSERT(Unk_3eba40_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3eba40_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3eba40_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3eba40_Self, field_800, 0x800);
PKMN_OFFSET_ASSERT(Unk_3eba40_Self, field_808, 0x808);
PKMN_OFFSET_ASSERT(Unk_3eba40_Self, field_810, 0x810);
struct Unk_3eba40_Self_10 {
    u64 _0[0xd];
    u8 field_68[0x8];
};
PKMN_OFFSET_ASSERT(Unk_3eba40_Self_10, field_68, 0x68);
void Unk_3e6b10(void*);
void Unk_304740(s32, void*);
void Unk_3047c0(s32, void*);
extern u32 Unk_2385820;

// 0x71003eba40
void Unk_3eba40(void* a0, void* a1) {
    Unk_3eba40_Self* self = static_cast<Unk_3eba40_Self*>(a0);
    Unk_3eba40_Self* p1_ = static_cast<Unk_3eba40_Self*>(a1);
    Unk_3eba40_Self_10* p0 = p1_->field_10;
    if (p0 != nullptr) {
        u32 v0 = p1_->field_8;
        Unk_3eba40_Self_10* p3;
        if (v0 != 0) {
            Unk_3e6b10(p0->field_68);
            u32 v1 = p1_->field_8;
            if (v1 >= 2) {
                u64 v2 = 1;
                u32 v3;
                do {
                    Unk_3eba40_Self_10* p1 = p1_->field_10;
                    Unk_3e6b10(reinterpret_cast<u8*>(reinterpret_cast<Unk_Stride<0x70>*>(p1) + v2) + 0x68);
                    v3 = p1_->field_8;
                    v2 = v2 + 1;
                } while (v2 < static_cast<u64>(v3));
            }
            Unk_3eba40_Self_10* p2 = p1_->field_10;
            p3 = p2;
        } else {
            p3 = p0;
        }
        u32 v4 = Unk_2385820;
        Unk_304740(v4, p3);
        p1_->field_10 = nullptr;
        p1_->field_8 = 0;
    }
    Unk_3eba40_Self* p4 = self->field_0;
    Unk_3eba40_Self* p5 = p4;
    Unk_3eba40_Self* p6 = nullptr;
    Unk_3eba40_Self* p7;
    for (;;) {
        if (p5 == nullptr) {
            p7 = nullptr;
            break;
        }
        if (p5 <= p1_ && reinterpret_cast<u64>(p5) + 0x800 > reinterpret_cast<u64>(p1_)) {
            p7 = p5;
            break;
        }
        Unk_3eba40_Self* p8 = p5->field_800;
        p6 = p5;
        p5 = p8;
    }
    Unk_3eba40_Self* p9 = p7->field_810;
    if (p9 != nullptr) {
        p1_->field_0 = p9;
        p7->field_810 = p1_;
    } else {
        p7->field_810 = p1_;
        p1_->field_0 = nullptr;
    }
    u32 v5 = p7->field_808;
    u32 v6 = v5 + 1;
    p7->field_808 = v6;
    if (v6 != 0x40) {
        return;
    }
    Unk_3eba40_Self* p10 = self->field_0;
    Unk_3eba40_Self* p11 = p7->field_800;
    (p10 == p7 ? self : reinterpret_cast<Unk_3eba40_Self*>(&p6->field_800))->field_0 = p11;
    u32 v7 = Unk_2385820;
    Unk_3047c0(v7, p7);
}
