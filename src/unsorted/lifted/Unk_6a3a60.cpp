// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_6a3a60_Self_b8 {
    virtual void vf0();
};
struct Unk_6a3a60_Self_78;
struct Unk_6a3a60_Self_a0;
struct Unk_6a3a60_Self_a8;
struct Unk_6a3a60_Self_b0;
struct Unk_6a3a60_Self_c0;
struct Unk_6a3a60_Self_c8;
struct Unk_6a3a60_Self_d0;
struct Unk_6a3a60_Self_d8;
struct Unk_6a3a60_Self_e0;
struct Unk_6a3a60_Self {
    u64 _0[0xf];
    Unk_6a3a60_Self_78* field_78;
    u8 _80[0x8];
    u64 field_88;
    u8 field_90;
    u8 _91[0xf];
    Unk_6a3a60_Self_a0* field_a0;
    Unk_6a3a60_Self_a8* field_a8;
    Unk_6a3a60_Self_b0* field_b0;
    Unk_6a3a60_Self_b8* field_b8;
    Unk_6a3a60_Self_c0* field_c0;
    Unk_6a3a60_Self_c8* field_c8;
    Unk_6a3a60_Self_d0* field_d0;
    Unk_6a3a60_Self_d8* field_d8;
    Unk_6a3a60_Self_e0* field_e0;
};
PKMN_OFFSET_ASSERT(Unk_6a3a60_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_6a3a60_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_6a3a60_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_6a3a60_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_6a3a60_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_6a3a60_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_6a3a60_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_6a3a60_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_6a3a60_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_6a3a60_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_6a3a60_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_6a3a60_Self, field_e0, 0xe0);
struct Unk_6a3a60_Self_c0 {
    virtual void vf0();
};
struct Unk_6a3a60_Self_c8 {
    virtual void vf0();
};
struct Unk_6a3a60_Self_d0 {
    virtual void vf0();
};
struct Unk_6a3a60_Self_d8 {
    virtual void vf0();
};
struct Unk_6a3a60_Self_e0 {
    virtual void vf0();
};
struct Unk_6a3a60_Self_a0 {
    virtual void vf0();
};
struct Unk_6a3a60_Self_a8 {
    virtual void vf0();
};
struct Unk_6a3a60_Self_b0 {
    virtual void vf0();
};
struct Unk_6a3a60_Self_78 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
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
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
};
struct Unk_2778d20_Data_0_8 {
    virtual void vf0();
};
struct Unk_2778d20_Data_0_10;
struct Unk_2778d20_Data_0 {
    u64 _0[0x1];
    Unk_2778d20_Data_0_8* field_8;
    Unk_2778d20_Data_0_10* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_2778d20_Data_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2778d20_Data_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2778d20_Data_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2778d20_Data_0, field_20, 0x20);
struct Unk_2778d20_Data_0_10 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
void Unk_15b9390(u64);
u32 Unk_15c00d0();
void Unk_15bffa0();
void Unk_15a1030();
extern u64 Unk_27f2a70;
extern u64 Unk_27f2a78;
extern Unk_2778d20_Data_0* Unk_2778d20;

// 0x71006a3a60
void Unk_6a3a60(void* a0) {
    Unk_6a3a60_Self* self = static_cast<Unk_6a3a60_Self*>(a0);
    if (self->field_90 == 0) {
        return;
    }
    Unk_6a3a60_Self_b8* p0 = self->field_b8;
    if (p0 != nullptr) {
        p0->vf0();
        Unk_15b9390(reinterpret_cast<u64>(p0));
        self->field_b8 = nullptr;
    }
    Unk_6a3a60_Self_c0* p1 = self->field_c0;
    if (p1 != nullptr) {
        p1->vf0();
        Unk_15b9390(reinterpret_cast<u64>(p1));
        self->field_c0 = nullptr;
    }
    Unk_6a3a60_Self_c8* p2 = self->field_c8;
    if (p2 != nullptr) {
        p2->vf0();
        Unk_15b9390(reinterpret_cast<u64>(p2));
        self->field_c8 = nullptr;
    }
    Unk_6a3a60_Self_d0* p3 = self->field_d0;
    if (p3 != nullptr) {
        p3->vf0();
        Unk_15b9390(reinterpret_cast<u64>(p3));
        self->field_d0 = nullptr;
    }
    Unk_6a3a60_Self_d8* p4 = self->field_d8;
    if (p4 != nullptr) {
        p4->vf0();
        Unk_15b9390(reinterpret_cast<u64>(p4));
        self->field_d8 = nullptr;
    }
    Unk_6a3a60_Self_e0* p5 = self->field_e0;
    if (p5 != nullptr) {
        p5->vf0();
        Unk_15b9390(reinterpret_cast<u64>(p5));
        self->field_e0 = nullptr;
    }
    Unk_6a3a60_Self_a0* p6 = self->field_a0;
    if (p6 != nullptr) {
        p6->vf0();
        Unk_15b9390(reinterpret_cast<u64>(p6));
        self->field_a0 = nullptr;
    }
    Unk_6a3a60_Self_a8* p7 = self->field_a8;
    if (p7 != nullptr) {
        p7->vf0();
        Unk_15b9390(reinterpret_cast<u64>(p7));
        self->field_a8 = nullptr;
    }
    Unk_6a3a60_Self_b0* p8 = self->field_b0;
    if (p8 != nullptr) {
        p8->vf0();
        Unk_15b9390(reinterpret_cast<u64>(p8));
        self->field_b0 = nullptr;
    }
    u32 r0 = Unk_15c00d0();
    u32 v0 = r0;
    while (v0 != 0) {
        Unk_15bffa0();
        u32 v1 = v0 - 1;
        v0 = v1;
    }
    Unk_15a1030();
    u64 v2 = self->field_88;
    if (v2 != 0) {
        self->field_78->vf3(v2, 0, 8);
        self->field_88 = 0;
    }
    Unk_27f2a70 = 0;
    Unk_27f2a78 = 0;
    Unk_6a3a60_Self_78* p9 = self->field_78;
    if (p9 != nullptr) {
        p9->vf23();
        Unk_2778d20_Data_0* p10 = Unk_2778d20;
        p10->field_8->vf0();
        p10->field_8 = nullptr;
        p10->field_10->vf3(p10->field_18, p10->field_20, 8);
        p10->field_18 = 0;
        p10->field_20 = 0;
        p10->field_10 = nullptr;
        self->field_78 = nullptr;
    }
    self->field_90 = 0;
}
