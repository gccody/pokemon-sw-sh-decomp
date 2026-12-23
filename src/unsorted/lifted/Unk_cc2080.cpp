// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_c60e90 {
    Unk_c60e90();
};
struct Unk_27e06e0_Data_0_d0_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_27e06e0_Data_0_d0_0;
struct Unk_27e06e0_Data_0 {
    u64 _0[0x1a];
    Unk_27e06e0_Data_0_d0_0** field_d0;
    u64 field_d8;
};
PKMN_OFFSET_ASSERT(Unk_27e06e0_Data_0, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_27e06e0_Data_0, field_d8, 0xd8);
struct Unk_27e06e0_Data_0_d0_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_27e06e0_Data_0_d0_0, field_48, 0x48);
struct Unk_cc2080_Self {
    u64 _0[0x30];
    u8 field_180[0x8];
};
PKMN_OFFSET_ASSERT(Unk_cc2080_Self, field_180, 0x180);
extern Unk_27e06e0_Data_0* Unk_27e06e0;

// 0x7100cc2080
void Unk_cc2080(void* a0) {
    Unk_cc2080_Self* self = static_cast<Unk_cc2080_Self*>(a0);
    new (reinterpret_cast<Unk_c60e90*>(self->field_180)) Unk_c60e90();
    Unk_27e06e0_Data_0* p0 = Unk_27e06e0;
    u64 v0 = p0->field_d8;
    if (v0 == 0) {
        return;
    }
    Unk_27e06e0_Data_0_d0_0** p1 = p0->field_d0;
    Unk_27e06e0_Data_0_d0_0** p2 = &p1[v0];
    u64 v1 = v0;
    Unk_27e06e0_Data_0_d0_0** p3 = p1;
    do {
        Unk_27e06e0_Data_0_d0_0** p7;
        u64 v3;
        Unk_27e06e0_Data_0_d0_0** p8;
        if (static_cast<void*>(p1 + 1) != p2) {
            Unk_27e06e0_Data_0_d0_0** p4 = p1 + 1;
            do {
                Unk_27e06e0_Data_0_d0_0* p5 = p4[-1];
                if (p5 != nullptr) {
                    reinterpret_cast<Unk_27e06e0_Data_0_d0_0_48*>(&p5->field_48)->vf3();
                    p4[-1] = nullptr;
                }
                p4[-1] = *p4;
                *p4 = nullptr;
                p4 = p4 + 1;
            } while (p2 != p4);
            Unk_27e06e0_Data_0_d0_0** p6 = p0->field_d0;
            u64 v2 = p0->field_d8;
            p7 = &p6[v2];
            v3 = v2;
            p8 = p6;
        } else {
            p7 = p1 + 1;
            v3 = v1;
            p8 = p3;
        }
        Unk_27e06e0_Data_0_d0_0* p9 = p7[-1];
        u64 v5;
        Unk_27e06e0_Data_0_d0_0** p11;
        if (p9 != nullptr) {
            reinterpret_cast<Unk_27e06e0_Data_0_d0_0_48*>(&p9->field_48)->vf3();
            p7[-1] = nullptr;
            Unk_27e06e0_Data_0_d0_0** p10 = p0->field_d0;
            u64 v4 = p0->field_d8;
            v5 = v4;
            p11 = p10;
        } else {
            v5 = v3;
            p11 = p8;
        }
        Unk_27e06e0_Data_0_d0_0** p12 = &p11[v5 - 1];
        p0->field_d8 = v5 - 1;
        p2 = p12;
        v1 = v5 - 1;
        p3 = p11;
    } while (p1 != p2);
}
