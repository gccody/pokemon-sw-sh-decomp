// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_140a8a0_Self_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_140a8a0_Self_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_140a8a0_Self_90, field_54, 0x54);
struct Unk_24ba5a8_Data_0_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_140a8a0_Local28;
struct Unk_24ba5a8_Data_0_68_78 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_140a8a0_Local28 vf2();
};
struct Unk_140a8a0_Self_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_140a8a0_Self {
    u64 _0[0xd];
    u32 field_68;
    u8 _6c[0x4];
    u8 field_70[0x20];
    Unk_140a8a0_Self_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_140a8a0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_140a8a0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_140a8a0_Self, field_90, 0x90);
struct Unk_24ba5a8_Data_0_68;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0xd];
    Unk_24ba5a8_Data_0_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_68, 0x68);
struct Unk_24ba5a8_Data_0_68 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x28];
    Unk_24ba5a8_Data_0_68_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_68, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_68, field_78, 0x78);
struct Unk_140a8a0_Local28 {
    Unk_140a8a0_Local28() {}
    Unk_140a8a0_Local28(const Unk_140a8a0_Local28&);
    Unk_140a8a0_Self_90* field_0;
};
PKMN_OFFSET_ASSERT(Unk_140a8a0_Local28, field_0, 0x0);
void Unk_1539b10(void*, u64);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x710140a8a0
bool Unk_140a8a0(void* a0) {
    Unk_140a8a0_Self* self = static_cast<Unk_140a8a0_Self*>(a0);
    u32 v0;
    Unk_24ba5a8_Data_0* p0;
    Unk_24ba5a8_Data_0_68* p1;
    Unk_140a8a0_Self_90* p2;
    Unk_140a8a0_Self_90* p3;
    Unk_140a8a0_Self_90* p4;
    u32 v1;
    u32 v2;
label0:;
    v0 = self->field_68;
    if (v0 == 0) {
    label1:;
        p0 = Unk_24ba5a8;
        Unk_1539b10(p0, reinterpret_cast<u64>(self->field_70));
        p1 = p0->field_68;
        if (p1 != nullptr) {
        label2:;
            reinterpret_cast<Unk_24ba5a8_Data_0_68_48*>(&p1->field_48)->vf2();
        }
    label3:;
        Unk_140a8a0_Local28 l0 = p1->field_78->vf2();
        p2 = l0.field_0;
        p3 = self->field_90;
        if (p3 != nullptr) {
        label4:;
            reinterpret_cast<Unk_140a8a0_Self_90_48*>(&p3->field_48)->vf3();
            self->field_90 = nullptr;
        }
    label5:;
        self->field_90 = p2;
        self->field_68 = 1;
        reinterpret_cast<Unk_24ba5a8_Data_0_68_48*>(&p1->field_48)->vf3();
    } else {
    label6:;
        if (v0 == 1) {
        label7:;
            p4 = self->field_90;
            if (p4 != nullptr) {
            label8:;
                v1 = __atomic_load_n(&p4->field_54, __ATOMIC_ACQUIRE);
                v2 = v1;
            } else {
            label9:;
                v2 = 0;
            }
        label10:;
            if (v2 == 0) {
            label11:;
                return true;
            }
        }
    }
label12:;
    return false;
}
