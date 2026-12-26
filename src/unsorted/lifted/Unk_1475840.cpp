// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14f1840;
struct Unk_14f1850;
struct Unk_1475840_Self {
    u64 _0[0xba];
    void* field_5d0;
    u8 _5d8[0x8];
    void* field_5e0;
    u8 _5e8[0x98];
    u32 field_680;
    u32 field_684;
};
PKMN_OFFSET_ASSERT(Unk_1475840_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_1475840_Self, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_1475840_Self, field_680, 0x680);
PKMN_OFFSET_ASSERT(Unk_1475840_Self, field_684, 0x684);
struct Unk_1475840_Local30_0;
struct Unk_1475840_Local30 {
    Unk_1475840_Local30() {}
    Unk_1475840_Local30(const Unk_1475840_Local30&);
    Unk_1475840_Local30_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1475840_Local30, field_0, 0x0);
struct Unk_1475840_Local30_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1475840_Local30_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1475840_Local30_0, field_48, 0x48);
struct Unk_23f4660_0 {
    virtual ~Unk_23f4660_0() {}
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
struct Unk_23f4660_48 {
    virtual ~Unk_23f4660_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f4660_50 {
    virtual void vf50_0();
    virtual ~Unk_23f4660_50() {}
};
struct Unk_23f4660 : Unk_23f4660_0, Unk_23f4660_48, Unk_23f4660_50 {
    ~Unk_23f4660();
    u8 _58[0x578];
};
struct Unk_14782d0_Self_5d0;
struct Unk_14782d0_Self_5d8;
struct Unk_14782d0_Self_5e0;
struct Unk_14782d0_Self_5e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14782d0_Self_5d8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14782d0_Self_5d0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14782d0_Self_5e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14782d0_Self_5e0, field_48, 0x48);
struct Unk_14782d0_Self_5d8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14782d0_Self_5d8, field_48, 0x48);
struct Unk_14782d0_Self_5d0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14782d0_Self_5d0, field_48, 0x48);
Unk_1475840_Local30 Unk_1459e20(void*, u32);
void Unk_14f1870(void*, void*);
void Unk_14f1840_set(Unk_14f1840*, u32, bool);
void Unk_14f1850_setField79c(Unk_14f1850*, u32);
struct Unk_24454f0_List;
void Unk_14edac0(Unk_24454f0_List*);

// 0x7101475840
void Unk_1475840(void* a0, u32 a1) {
    Unk_1475840_Self* self = static_cast<Unk_1475840_Self*>(a0);
    if (self->field_680 == a1) {
        return;
    }
    self->field_680 = a1;
    void* p0 = self->field_5e0;
    self->field_684 = 0;
    Unk_1475840_Local30_0* l1;
    Unk_1475840_Local30 l0 = Unk_1459e20(self->field_5d0, a1);
    Unk_1475840_Local30_0* p1 = l0.field_0;
    l0.field_0 = nullptr;
    l1 = p1;
    Unk_14f1870(p0, &l1);
    Unk_1475840_Local30_0* p2 = l1;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_1475840_Local30_0_48*>(&p2->field_48)->vf3();
        l1 = nullptr;
    }
    Unk_1475840_Local30_0* p3 = l0.field_0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_1475840_Local30_0_48*>(&p3->field_48)->vf3();
        l0.field_0 = nullptr;
    }
    Unk_14f1840_set(static_cast<Unk_14f1840*>(self->field_5e0), 0, false);
    Unk_14f1850_setField79c(static_cast<Unk_14f1850*>(self->field_5e0), 0);
    Unk_14edac0(reinterpret_cast<Unk_24454f0_List*>(self->field_5e0));
}
