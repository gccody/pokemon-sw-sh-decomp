// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23e7370 {
    void Unk_d07d90(bool);
    u64 _0[0x35];
    u64 field_1a8;
};
PKMN_OFFSET_ASSERT(Unk_23e7370, field_1a8, 0x1a8);
struct Unk_24ba5a8_Data_0_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_1b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba4e0_Data_0_1b8;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x37];
    Unk_24ba4e0_Data_0_1b8* field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1b8, 0x1b8);
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
struct Unk_24ba4e0_Data_0_1b8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1b8, field_48, 0x48);
void Unk_135a2d0(void*, u64);
void Unk_135a3c0(void*, u64);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x7100d07d90
void Unk_23e7370::Unk_d07d90(bool a0) {
    if (field_1a8 == 0xcbf29ce484222645) {
        return;
    }
    Unk_24ba5a8_Data_0_90* p0 = Unk_24ba5a8->field_90;
    Unk_24ba4e0_Data_0_1b8_48* p2;
    if (a0) {
        if (p0 != nullptr) {
            reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf2();
        }
        Unk_24ba4e0_Data_0_1b8* p1 = Unk_24ba4e0->field_1b8;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_24ba4e0_Data_0_1b8_48*>(&p1->field_48)->vf2();
            Unk_135a2d0(p1, field_1a8);
            p2 = reinterpret_cast<Unk_24ba4e0_Data_0_1b8_48*>(&p1->field_48);
            p2->vf3();
        } else {
            Unk_135a2d0(nullptr, field_1a8);
        }
        if (p0 == nullptr) {
            return;
        }
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf3();
        return;
    }
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf2();
    }
    Unk_24ba4e0_Data_0_1b8* p3 = Unk_24ba4e0->field_1b8;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1b8_48*>(&p3->field_48)->vf2();
        Unk_135a3c0(p3, field_1a8);
        p2 = reinterpret_cast<Unk_24ba4e0_Data_0_1b8_48*>(&p3->field_48);
        p2->vf3();
    } else {
        Unk_135a3c0(nullptr, field_1a8);
    }
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf3();
}
