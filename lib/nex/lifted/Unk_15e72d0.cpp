// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_15e72d0_Self_d8_Links {
    Unk_15e72d0_Self_d8_Links* field_0;
    Unk_15e72d0_Self_d8_Links* field_8;
};
PKMN_SIZE_ASSERT(Unk_15e72d0_Self_d8_Links, 0x10);
struct Unk_15e72d0_Self_88 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};
struct Unk_15e72d0_Self {
    u64 _0[0x11];
    u64 field_88;
    u8 _90[0x40];
    Unk_15e72d0_Self_d8_Links field_d0;
};
PKMN_OFFSET_ASSERT(Unk_15e72d0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_15e72d0_Self, field_d0, 0xd0);
struct Unk_15e72d0_Self_d8 {
    Unk_15e72d0_Self_d8_Links field_0;
    u8 field_10[0x8];
    void* field_18;
    u8 _20[0x58];
    u8 field_78;
};
PKMN_OFFSET_ASSERT(Unk_15e72d0_Self_d8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_15e72d0_Self_d8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15e72d0_Self_d8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_15e72d0_Self_d8, field_78, 0x78);
struct Unk_15e72d0_Arg1 {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x58];
    u8 field_68;
};
PKMN_OFFSET_ASSERT(Unk_15e72d0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15e72d0_Arg1, field_68, 0x68);
bool Unk_15eae80(void*, void*);
void Unk_15e9b40(void*);
u16 Unk_1618110(void*);
void Unk_15e9900(void*, void*);

// 0x71015e72d0
bool Unk_15e72d0(void* a0, void* a1) {
    Unk_15e72d0_Self* self = static_cast<Unk_15e72d0_Self*>(a0);
    Unk_15e72d0_Arg1* p1_ = static_cast<Unk_15e72d0_Arg1*>(a1);
    reinterpret_cast<Unk_15e72d0_Self_88*>(&self->field_88)->vf2();
    Unk_15e72d0_Self_d8* p0 = reinterpret_cast<Unk_15e72d0_Self_d8*>(self->field_d0.field_8);
    bool v2;
    if (&self->field_d0 != &p0->field_0) {
        Unk_15e72d0_Self_d8* p1 = p0;
        bool v0 = false;
        do {
            bool v1;
            if (Unk_15eae80(p1->field_10, p1_)) {
                if (p1->field_78 == 0) {
                    Unk_15e9b40(p1->field_10);
                }
                u16 r0 = Unk_1618110(p1->field_18);
                if (p1_->field_68 == 0) {
                    Unk_15e9b40(p1_);
                }
                if (r0 == Unk_1618110(p1_->field_8)) {
                    Unk_15e9900(p1->field_10, p1_);
                    v1 = true;
                } else {
                    v1 = v0;
                }
            } else {
                v1 = v0;
            }
            Unk_15e72d0_Self_d8* p2 = reinterpret_cast<Unk_15e72d0_Self_d8*>(p1->field_0.field_8);
            p1 = p2;
            v0 = v1;
        } while (&self->field_d0 != &p1->field_0);
        v2 = v0;
    } else {
        v2 = false;
    }
    reinterpret_cast<Unk_15e72d0_Self_88*>(&self->field_88)->vf4();
    return v2;
}
