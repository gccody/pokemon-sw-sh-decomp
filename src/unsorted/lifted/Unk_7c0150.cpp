// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418_Allocator;
struct Unk_239f910;
struct Unk_24ba560_Data_0_8;
struct Unk_27ceaf0_Data_0 {
    u8 _0[0x8];
    Unk_239f910* field_8;
    Unk_24ba560_Data_0_8* field_10;
    Unk_239f910* field_18;
    u64 field_20;
    Unk_239f910* field_28;
    Unk_239f910* field_30;
    Unk_239f910* field_38;
    u64 field_40;
};
PKMN_OFFSET_ASSERT(Unk_27ceaf0_Data_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_27ceaf0_Data_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_27ceaf0_Data_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_27ceaf0_Data_0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_27ceaf0_Data_0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_27ceaf0_Data_0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_27ceaf0_Data_0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_27ceaf0_Data_0, field_40, 0x40);
struct Unk_24ba560_Data_0_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239f910* vf2(u64, u64);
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
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
};
struct Unk_239f910 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239f910* vf2(u64, u64);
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
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    Unk_239f910(void*, u64, void*);
    u8 _8[0xb0];
    u8 field_b8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_239f910, field_b8, 0xb8);
struct Unk_7c0150_Self {
    u8 _0[0x98];
    Unk_239f910* field_98;
};
PKMN_OFFSET_ASSERT(Unk_7c0150_Self, field_98, 0x98);
struct Unk_24ba560_Data_0 {
    u8 _0[0x8];
    Unk_24ba560_Data_0_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_8, 0x8);
struct Unk_23aa448;
struct Unk_7c04f0_Self {
    u8 _0[0x98];
    void* field_98;
    Unk_23aa448* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_7c04f0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_7c04f0_Self, field_a0, 0xa0);
struct Unk_7c04f0_Self_a0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_23aa448 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23aa448, field_48, 0x48);
extern Unk_24ba560_Data_0* Unk_24ba560;
extern Unk_27ceaf0_Data_0* Unk_27ceaf0;
void Unk_76a200();
void Unk_7c0580(void*);
void Unk_7c1440(void*);

// 0x71007c0150
void Unk_7c0150(void* a0) {
    Unk_7c0150_Self* self = static_cast<Unk_7c0150_Self*>(a0);
    Unk_24ba560_Data_0_8* p0 = Unk_24ba560->field_8;
    Unk_27ceaf0_Data_0* p1 = Unk_27ceaf0;
    p1->field_20 = 0x164000;
    p1->field_10 = p0;
    Unk_239f910* r0 = p0->vf2(0x164000, 8);
    p1->field_18 = r0;
    if (r0 == nullptr) {
        p1->field_10->vf23();
    }
    Unk_239f910* p2 = p1->field_18;
    new (p2) Unk_239f910(p2->field_b8, 0x163f48, nullptr);
    p1->field_8 = p2;
    self->field_98 = p2;
    Unk_27ceaf0_Data_0* p3 = Unk_27ceaf0;
    p3->field_30 = p2;
    p3->field_40 = 0x64000;
    Unk_239f910* r1 = p2->vf2(0x64000, 8);
    p3->field_38 = r1;
    if (r1 == nullptr) {
        p3->field_30->vf23();
    }
    Unk_239f910* p4 = p3->field_38;
    new (p4) Unk_239f910(p4->field_b8, 0x63f48, nullptr);
    p3->field_28 = p4;
}

// 0x71007c04f0
void Unk_7c04f0(void* a0) {
    Unk_7c04f0_Self* self = static_cast<Unk_7c04f0_Self*>(a0);
    Unk_76a200();
    Unk_23aa448* p0 = self->field_a0;
    self->field_a0 = nullptr;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_7c04f0_Self_a0_48*>(&p0->field_48)->vf3();
    }
    Unk_New l0;
    Unk_23aa448* r0 =
        (&l0)->Create<Unk_23aa448>(static_cast<Unk_239a418_Allocator*>(self->field_98));
    if (r0 != nullptr) {
        reinterpret_cast<Unk_7c04f0_Self_a0_48*>(&r0->field_48)->vf2();
    }
    Unk_23aa448* p1 = self->field_a0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_7c04f0_Self_a0_48*>(&p1->field_48)->vf3();
        self->field_a0 = nullptr;
    }
    self->field_a0 = r0;
    Unk_7c0580(self);
    Unk_7c1440(self);
}
