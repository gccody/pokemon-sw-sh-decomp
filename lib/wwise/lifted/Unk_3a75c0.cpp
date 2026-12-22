// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_3a75c0_Self_70;
struct Unk_3a75c0_Self {
    u64 _0[0xe];
    Unk_3a75c0_Self_70* field_70;
};
PKMN_OFFSET_ASSERT(Unk_3a75c0_Self, field_70, 0x70);
struct Unk_3a75c0_Arg2 {
    void* field_0;
    u32 field_8;
    u8 _c[0x4];
    u32 field_10;
    u8 _14[0x4];
    u8 field_18;
    u8 _19[0x7];
    u8 field_20;
    u8 _21[0x7];
    void* field_28;
};
PKMN_OFFSET_ASSERT(Unk_3a75c0_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3a75c0_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3a75c0_Arg2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3a75c0_Arg2, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_3a75c0_Arg2, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_3a75c0_Arg2, field_28, 0x28);
struct Unk_3a75c0_Self_70_10 {
    u64 _0[0x2];
    void* field_10;
    u32 field_18;
    u8 _1c[0x4];
    u32 field_20;
    u8 _24[0x4];
    u8 field_28;
    u8 _29[0x7];
    u8 field_30;
    u8 _31[0x7];
    void* field_38;
    u8 _40[0x8];
    Unk_3a75c0_Self_70_10* field_48;
};
PKMN_OFFSET_ASSERT(Unk_3a75c0_Self_70_10, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3a75c0_Self_70_10, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_3a75c0_Self_70_10, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_3a75c0_Self_70_10, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_3a75c0_Self_70_10, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_3a75c0_Self_70_10, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_3a75c0_Self_70_10, field_48, 0x48);
struct Unk_3a75c0_Self_70 {
    u64 _0[0x2];
    Unk_3a75c0_Self_70_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_3a75c0_Self_70, field_10, 0x10);

// 0x71003a75c0
void Unk_3a75c0(void* a0, u64 a1, void* a2, u64 a3) {
    Unk_3a75c0_Self* self = static_cast<Unk_3a75c0_Self*>(a0);
    Unk_3a75c0_Arg2* p2_ = static_cast<Unk_3a75c0_Arg2*>(a2);
    Unk_3a75c0_Self_70* p0 = self->field_70;
    if (p0 == nullptr) {
        return;
    }
    Unk_3a75c0_Self_70_10* p1 = p0->field_10;
    Unk_3a75c0_Self_70_10* p2 = p1;
    for (;;) {
        if (p2 == nullptr) {
            break;
        }
        void* p3 = p2_->field_0;
        if (p3 == nullptr || p2->field_10 == p3) {
            u32 v0 = p2_->field_8;
            if (v0 == 0 || p2->field_18 == v0) {
                u32 v1 = p2_->field_10;
                if (v1 == 0 || p2->field_20 == v1) {
                    u8 v2 = p2_->field_18;
                    if (v2 == 0xff || p2->field_28 == v2) {
                        u8 v3 = p2_->field_20;
                        if (v3 == 0xff || p2->field_30 == v3) {
                            void* p4 = p2_->field_28;
                            if (p4 == nullptr || p2->field_38 == p4) {
                                reinterpret_cast<void (*)(void*, void*, u64)>(a1)(reinterpret_cast<u8*>(p2) - 0x18, p2_, a3);
                                Unk_3a75c0_Self_70_10* p5 = p2->field_48;
                                p2 = p5;
                                continue;
                            }
                        }
                    }
                }
            }
        }
        Unk_3a75c0_Self_70_10* p6 = p2->field_48;
        p2 = p6;
    }
}
