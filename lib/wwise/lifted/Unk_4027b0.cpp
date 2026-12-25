// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_4027b0_Self_c0;
struct Unk_4027b0_Local20 {
    Unk_4027b0_Self_c0* field_0;
    Unk_4027b0_Self_c0* field_8;
};
PKMN_OFFSET_ASSERT(Unk_4027b0_Local20, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_4027b0_Local20, field_8, 0x8);
struct Unk_4027b0_Self_c0_8;
struct Unk_4027b0_Self_c0 {
    Unk_4027b0_Self_c0* field_0;
    Unk_4027b0_Self_c0_8* field_8;
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_4027b0_Self_c0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_4027b0_Self_c0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_4027b0_Self_c0, field_10, 0x10);
struct Unk_4027b0_Self_50;
struct Unk_4027b0_Self {
    u64 _0[0xa];
    Unk_4027b0_Self_50* field_50;
    u8 _58[0x30];
    u32 field_88;
    u32 field_8c;
    u8 _90[0x30];
    Unk_4027b0_Self_c0* field_c0;
    Unk_4027b0_Self_c0* field_c8;
};
PKMN_OFFSET_ASSERT(Unk_4027b0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_4027b0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_4027b0_Self, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_4027b0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_4027b0_Self, field_c8, 0xc8);
struct Unk_4027b0_Self_50 {
    u64 _0[0xbf];
    u8 field_5f8;
};
PKMN_OFFSET_ASSERT(Unk_4027b0_Self_50, field_5f8, 0x5f8);
struct Unk_4027b0_Self_c0_8 {
    u64 field_0;
    u8 _8[0x10];
    u32 field_18;
};
PKMN_OFFSET_ASSERT(Unk_4027b0_Self_c0_8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_4027b0_Self_c0_8, field_18, 0x18);
void Unk_4025b0(void*, void*, bool);

// 0x71004027b0
void Unk_4027b0(void* a0, u64 a1) {
    Unk_4027b0_Self* self = static_cast<Unk_4027b0_Self*>(a0);
    Unk_4027b0_Local20 l0;
    l0.field_0 = nullptr;
    l0.field_8 = nullptr;
    Unk_4027b0_Self_c0* p0 = self->field_c8;
    u64 v0 = a1;
    Unk_4027b0_Self_c0* p1 = p0;
    Unk_4027b0_Self_c0* p2 = nullptr;
    while (p1 != nullptr) {
        Unk_4027b0_Self_c0_8* p3 = p1->field_8;
        u64 v1 = p3->field_0;
        Unk_4027b0_Self_c0* p5;
        u64 v7;
        Unk_4027b0_Self_c0* p6;
        if (v1 + static_cast<u64>(p1->field_10) == v0) {
            u32 v2 = p3->field_18;
            u64 v3 = v1 + static_cast<u64>(v2);
            u32 v4 = self->field_8c;
            u64 v6;
            if (v4 != 0 && v3 >= static_cast<u64>(v4)) {
                u32 v5 = self->field_88;
                v6 = v5;
            } else {
                v6 = v3;
            }
            Unk_4027b0_Self_c0* p4 = p1->field_0;
            p5 = p4;
            v7 = v6;
            p6 = p1;
        } else {
            Unk_4027b0_Self_c0* p7 = self->field_c8;
            Unk_4027b0_Self_c0* p8 = p1->field_0;
            (p7 == p1 ? reinterpret_cast<Unk_4027b0_Self_c0*>(&self->field_c8) : p2)->field_0 = p8;
            if (self->field_c0 == p1) {
                self->field_c0 = p2;
            }
            Unk_4027b0_Self_c0* p9 = l0.field_8;
            if (p9 != nullptr) {
                p1->field_0 = p9;
                l0.field_8 = p1;
                p5 = p8;
                v7 = v0;
                p6 = p2;
            } else {
                l0.field_0 = p1;
                l0.field_8 = p1;
                p1->field_0 = nullptr;
                p5 = p8;
                v7 = v0;
                p6 = p2;
            }
        }
        v0 = v7;
        p1 = p5;
        p2 = p6;
    }
    bool v8;
    if (self->field_50->field_5f8 != 0) {
        v8 = false;
    } else {
        Unk_4027b0_Self_c0* p10 = self->field_c8;
        v8 = p10 == nullptr;
    }
    Unk_4025b0(self, &l0, v8);
}
