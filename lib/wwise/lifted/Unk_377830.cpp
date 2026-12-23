// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_NodeTarget;
struct Unk_377830_Local78 {
    void* field_0;
    u64 field_8;
    u32 field_10;
    u32 field_14;
};
PKMN_OFFSET_ASSERT(Unk_377830_Local78, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_377830_Local78, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_377830_Local78, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_377830_Local78, field_14, 0x14);
struct Unk_377830_Arg1_0;
struct Unk_377830_Arg1 {
    Unk_377830_Arg1_0* field_0;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_377830_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_377830_Arg1, field_8, 0x8);
struct Unk_377830_Arg1_0_18 {
    void** field_0;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_377830_Arg1_0_18, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_377830_Arg1_0_18, field_8, 0x8);
struct Unk_377830_Self {
    u64 _0[0x3];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_377830_Self, field_18, 0x18);
struct Unk_377830_Arg1_0 {
    u64 _0[0x1];
    u64 field_8;
    u8 _10[0x4];
    u32 field_14;
    Unk_377830_Arg1_0_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_377830_Arg1_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_377830_Arg1_0, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_377830_Arg1_0, field_18, 0x18);
u32 Unk_36ad60(void*, void*, void*, void*, void*);
void Unk_377930(void*, Unk_NodeTarget*, void*, void*);

// 0x7100377830
u32 Unk_377830(void* a0, void* a1, void* a2, void* a3) {
    Unk_377830_Self* self = static_cast<Unk_377830_Self*>(a0);
    Unk_377830_Arg1* p1_ = static_cast<Unk_377830_Arg1*>(a1);
    u32 v0 = p1_->field_8;
    if (v0 == 0) {
        return 1;
    }
    Unk_377830_Arg1_0* p0 = p1_->field_0;
    Unk_377830_Arg1_0* p1 = &p0[v0];
    Unk_377830_Arg1_0* p2 = p0;
    u32 v1 = 1;
    do {
        Unk_377830_Arg1_0_18* p3 = p2->field_18;
        u32 v2 = p3->field_8;
        void** p4 = p3->field_0;
        void** p5 = &p4[v2];
        u32 v7;
        if (p4 != p5) {
            void** p6 = p4;
            u32 v3 = v1;
            do {
                void** p7 = p6 + 1;
                void* p8 = *p6;
                u32 r0 = Unk_36ad60(p8, p2, a2, self->field_18, a3);
                Unk_377830_Local78 l0;
                l0.field_8 = 0;
                s32 v4 = r0 == 1 && v3 == 1 ? 1 : 1 + 1;
                *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x10) = 1;
                l0.field_0 = p8;
                u64 v5 = p2->field_8;
                u32 v6 = r0 != 1;
                l0.field_8 = v5;
                l0.field_10 = 3;
                l0.field_14 = p2->field_14;
                Unk_377930(self, reinterpret_cast<Unk_NodeTarget*>(&l0), a2, a3);
                p6 = p7;
                v3 = v4;
            } while (p6 != p5);
            v7 = v3;
        } else {
            v7 = v1;
        }
        p2 = p2 + 1;
        v1 = v7;
    } while (p2 != p1);
    return v1;
}
