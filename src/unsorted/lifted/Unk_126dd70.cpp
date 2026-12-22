// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_126dd70_S8;
struct Unk_126dd70_S6;
struct Unk_126dd70_S4;
struct Unk_126dd70_S2;
struct Unk_126dd70_S0;
struct Unk_23f4660 {
    ~Unk_23f4660();
    u64 _0[0xba];
    u64 field_5d0;
    u64 field_5d8;
    u64 field_5e0;
    u64 field_5e8;
    u8 field_5f0[0x60];
    Unk_126dd70_S8* field_650;
    u8 _658[0x10];
    Unk_126dd70_S6* field_668;
    u8 _670[0x10];
    Unk_126dd70_S4* field_680;
    u8 _688[0x10];
    Unk_126dd70_S2* field_698;
    u8 _6a0[0x10];
    Unk_126dd70_S0* field_6b0;
};
PKMN_OFFSET_ASSERT(Unk_23f4660, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_650, 0x650);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_668, 0x668);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_680, 0x680);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_698, 0x698);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_6b0, 0x6b0);
struct Unk_126dd70_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_126dd70_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_126dd70_S5 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_126dd70_S7 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_126dd70_S9 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_126dd70_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_126dd70_S0, field_48, 0x48);
struct Unk_126dd70_S2 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_126dd70_S2, field_48, 0x48);
struct Unk_126dd70_S4 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_126dd70_S4, field_48, 0x48);
struct Unk_126dd70_S6 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_126dd70_S6, field_48, 0x48);
struct Unk_126dd70_S8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_126dd70_S8, field_48, 0x48);
struct Unk_2428680_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    u8 _8[0x40];
};
struct Unk_2428680_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_2428680_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2428680 : Unk_2428680_0, Unk_2428680_48, Unk_2428680_50 {
    void vf0();
    Unk_2428680() {}
};

// 0x710126dd70
void Unk_126dd70(void* a0) {
    Unk_23f4660* self = reinterpret_cast<Unk_23f4660*>(static_cast<u8*>(a0) - 0x50);
    new (self) Unk_2428680;
    Unk_126dd70_S0* p0 = self->field_6b0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_126dd70_S1*>(&p0->field_48)->vf3();
        self->field_6b0 = nullptr;
    }
    Unk_126dd70_S2* p1 = self->field_698;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_126dd70_S3*>(&p1->field_48)->vf3();
        self->field_698 = nullptr;
    }
    Unk_126dd70_S4* p2 = self->field_680;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_126dd70_S5*>(&p2->field_48)->vf3();
        self->field_680 = nullptr;
    }
    Unk_126dd70_S6* p3 = self->field_668;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_126dd70_S7*>(&p3->field_48)->vf3();
        self->field_668 = nullptr;
    }
    Unk_126dd70_S8* p4 = self->field_650;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_126dd70_S9*>(&p4->field_48)->vf3();
        self->field_650 = nullptr;
    }
    u64 v0 = self->field_5d8;
    if (v0 != 0) {
        void* p5 = self->field_5f0;
        self->field_5e8 = 0;
        self->field_5e0 = 0;
        self->field_5d8 = 0;
        self->field_5d0 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p5);
    }
    self->~Unk_23f4660();
}
