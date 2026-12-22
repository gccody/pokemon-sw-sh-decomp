// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14e4110;
struct Unk_14e4180;
struct Unk_239a418;
struct Unk_93c570_Find;
struct Unk_f868b0_Self_10_4c0_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f868b0_Local38 {
    void** field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_f868b0_Local38, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f868b0_Local38, field_8, 0x8);
struct Unk_f868b0_Self_10_4c0;
struct Unk_f868b0_Self_10 {
    u64 _0[0x98];
    Unk_f868b0_Self_10_4c0* field_4c0;
};
PKMN_OFFSET_ASSERT(Unk_f868b0_Self_10, field_4c0, 0x4c0);
struct Unk_f868b0_Self_10_4c0_58;
struct Unk_f868b0_Self_10_4c0 {
    u64 _0[0xb];
    Unk_f868b0_Self_10_4c0_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_f868b0_Self_10_4c0, field_58, 0x58);
struct Unk_f868b0_Self {
    u64 _0[0x2];
    Unk_f868b0_Self_10* field_10;
    u8 _18[0x8];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_f868b0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f868b0_Self, field_20, 0x20);
struct Unk_f868b0_Self_10_4c0_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f868b0_Self_10_4c0_58, field_48, 0x48);
void Unk_f6cd80(void*);
void Unk_93c570(Unk_239a418*, Unk_93c570_Find*, bool);
bool Unk_14e4180_check(const Unk_14e4180*);
void Unk_14e4110_set(Unk_14e4110*);

// 0x7100f868b0
void Unk_f868b0(void* a0) {
    Unk_f868b0_Self* self = static_cast<Unk_f868b0_Self*>(a0);
    Unk_f6cd80(self->field_20);
    Unk_f868b0_Self_10* p0 = self->field_10;
    Unk_f868b0_Self_10_4c0* p1 = p0->field_4c0;
    void* p5;
    if (p1 != nullptr) {
        Unk_f868b0_Self_10_4c0_58* p2 = p1->field_58;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_f868b0_Self_10_4c0_58_48*>(&p2->field_48)->vf2();
            reinterpret_cast<Unk_f868b0_Self_10_4c0_58_48*>(&p2->field_48)->vf3();
            Unk_f868b0_Self_10_4c0_58* p3 = p0->field_4c0->field_58;
            if (p3 != nullptr) {
                reinterpret_cast<Unk_f868b0_Self_10_4c0_58_48*>(&p3->field_48)->vf2();
            }
            void* l1;
            Unk_f868b0_Local38 l0;
            l0.field_0 = &l1;
            l0.field_8 = 0x18cd1891cbc1757a;
            l1 = nullptr;
            Unk_93c570(reinterpret_cast<Unk_239a418*>(p3), reinterpret_cast<Unk_93c570_Find*>(&l0),
                       0);
            void* p4 = l1;
            if (p3 != nullptr) {
                reinterpret_cast<Unk_f868b0_Self_10_4c0_58_48*>(&p3->field_48)->vf3();
                p5 = p4;
            } else {
                p5 = p4;
            }
        } else {
            p5 = nullptr;
        }
    } else {
        p5 = nullptr;
    }
    if (Unk_14e4180_check(static_cast<const Unk_14e4180*>(p5))) {
        return;
    }
    Unk_14e4110_set(static_cast<Unk_14e4110*>(p5));
}
