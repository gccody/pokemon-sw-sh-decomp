// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_f593e0_Self_68;
struct Unk_f593e0_Self_78;
struct Unk_f593e0_Self_90;
struct Unk_f593e0_Self {
    u64 _0[0xd];
    Unk_f593e0_Self_68* field_68;
    void* field_70;
    Unk_f593e0_Self_78* field_78;
    u64 field_80;
    u64 field_88;
    Unk_f593e0_Self_90* field_90;
    u32 field_98;
};
PKMN_OFFSET_ASSERT(Unk_f593e0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_f593e0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_f593e0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_f593e0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_f593e0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_f593e0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_f593e0_Self, field_98, 0x98);
struct Unk_f593e0_Self_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f593e0_Self_78 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_f593e0_Self_68 {
    u64 _0[0x17];
    u8 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_f593e0_Self_68, field_b8, 0xb8);
struct Unk_27e1500_Data_0_8 {
    virtual void vf0();
};
struct Unk_27e1500_Data_0_10;
struct Unk_27e1500_Data_0 {
    u64 _0[0x1];
    Unk_27e1500_Data_0_8* field_8;
    Unk_27e1500_Data_0_10* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_27e1500_Data_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_27e1500_Data_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_27e1500_Data_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_27e1500_Data_0, field_20, 0x20);
struct Unk_27e1500_Data_0_10 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_f593e0_Self_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f593e0_Self_90, field_48, 0x48);
void Unk_f598f0(void*);
extern Unk_27e1500_Data_0* Unk_27e1500;

// 0x7100f593e0
bool Unk_f593e0(void* a0) {
    Unk_f593e0_Self* self = static_cast<Unk_f593e0_Self*>(a0);
    u32 v0 = self->field_98;
    u32 v1;
    switch (v0) {
        case 0: {
            Unk_f593e0_Self_90* p0 = self->field_90;
            if (p0 != nullptr) {
                reinterpret_cast<Unk_f593e0_Self_90_48*>(&p0->field_48)->vf3();
                self->field_90 = nullptr;
            }
            void* p1 = self->field_70;
            self->field_70 = nullptr;
            if (p1 != nullptr) {
                Unk_f598f0(p1);
                self->field_78->vf3(p1, self->field_80, self->field_88);
            }
            v1 = self->field_98 + 1;
            break;
        }
        default:
            return false;
        case 1: {
            v1 = 2;
            break;
        }
        case 2: {
            v1 = 3;
            break;
        }
        case 3: {
            v1 = 4;
            break;
        }
        case 4: {
            self->field_68->field_b8 = 1;
            Unk_27e1500_Data_0* p2 = Unk_27e1500;
            p2->field_8->vf0();
            p2->field_8 = nullptr;
            p2->field_10->vf3(p2->field_18, p2->field_20, 8);
            p2->field_18 = 0;
            p2->field_20 = 0;
            p2->field_10 = nullptr;
            v1 = self->field_98 + 1;
            break;
        }
    }
    self->field_98 = v1;
    return true;
}
