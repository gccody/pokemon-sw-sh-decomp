// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_165ffd0;
struct Unk_16c7d20_Self_90;
struct Unk_16c7d20_Self_98;
struct Unk_16c7d20_Self_180;
struct Unk_16c7d20_Self {
    u64 _0[0x12];
    Unk_16c7d20_Self_90* field_90;
    Unk_16c7d20_Self_98* field_98;
    void* field_a0;
    void* field_a8;
    u8 _b0[0x1];
    bool field_b1;
    u8 _b2[0x26];
    u32 field_d8;
    u8 _dc[0x2c];
    u32 field_108;
    u8 _10c[0x2c];
    u32 field_138;
    u8 _13c[0x2c];
    u64 field_168;
    u8 _170[0x10];
    Unk_16c7d20_Self_180* field_180;
    u8 field_188;
};
PKMN_OFFSET_ASSERT(Unk_16c7d20_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_16c7d20_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_16c7d20_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_16c7d20_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_16c7d20_Self, field_b1, 0xb1);
PKMN_OFFSET_ASSERT(Unk_16c7d20_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_16c7d20_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_16c7d20_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_16c7d20_Self, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_16c7d20_Self, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_16c7d20_Self, field_188, 0x188);
struct Unk_16c7d20_Self_90 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1655080 {
    void Unk_1655110();
};
struct Unk_16c7d20_Self_98 {
    u32 _0[0x1];
    s32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_16c7d20_Self_98, field_4, 0x4);
struct Unk_16c7d20_Self_180 {
    u32 _0[0x5];
    u32 field_14;
};
PKMN_OFFSET_ASSERT(Unk_16c7d20_Self_180, field_14, 0x14);
void Unk_165ffd0_set(Unk_165ffd0*);
nn::pia::Unk_165e060 Unk_165b040(void*);
void Unk_15c90e0(void*);
void Unk_15c9c60(void*);
void Unk_16c6590(void*);
void Unk_1655290(Unk_1655080*);

// 0x71016c7d20
void Unk_16c7d20(void* a0) {
    Unk_16c7d20_Self* self = static_cast<Unk_16c7d20_Self*>(a0);
    self->field_b1 = false;
    self->field_188 = 1;
    void* p0 = self->field_a0;
    if (p0 != nullptr) {
        Unk_165ffd0_set(static_cast<Unk_165ffd0*>(p0));
    }
    void* p1 = self->field_a8;
    if (p1 != nullptr) {
        Unk_165ffd0_set(static_cast<Unk_165ffd0*>(p1));
    }
    if (self->field_98->field_4 >= 1) {
        nn::pia::Unk_165e060 l0((0));
        *(&l0) = Unk_165b040(self->field_98);
    }
    Unk_16c7d20_Self_90* p2 = self->field_90;
    self->field_a0 = nullptr;
    self->field_a8 = nullptr;
    if (p2 != nullptr) {
        p2->vf3();
    }
    Unk_16c7d20_Self_180* p3 = self->field_180;
    if (p3 != nullptr) {
        if (p3->field_14 == 1) {
            Unk_15c90e0(p3);
        }
        Unk_15c9c60(self->field_180);
    }
    if (self->field_168 != 0) {
        Unk_16c6590(self);
    }
    Unk_1655080* p4 = reinterpret_cast<Unk_1655080*>(&self->field_108);
    if (self->field_108 == 1) {
        Unk_1655290(p4);
    }
    p4->Unk_1655110();
    Unk_1655080* p5 = reinterpret_cast<Unk_1655080*>(&self->field_138);
    if (self->field_138 == 1) {
        Unk_1655290(p5);
    }
    p5->Unk_1655110();
    Unk_1655080* p6 = reinterpret_cast<Unk_1655080*>(&self->field_d8);
    if (self->field_d8 == 1) {
        Unk_1655290(p6);
    }
    p6->Unk_1655110();
}
