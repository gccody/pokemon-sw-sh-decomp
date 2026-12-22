// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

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
    u8 _58[0x580];
};
struct Unk_1273570_Self_5d8;
struct Unk_1273570_Self_670;
struct Unk_1273570_Self_678;
struct Unk_1273570_Self_690;
struct Unk_1273570_Self_698;
struct Unk_2428b48 : Unk_23f4660 {
    ~Unk_2428b48();
    static void operator delete(void*) {}
    Unk_1273570_Self_5d8* field_5d8;
    u8 _5e0[0x10];
    u64 field_5f0;
    u64 field_5f8;
    u64 field_600;
    u64 field_608;
    u8 field_610[0x60];
    Unk_1273570_Self_670* field_670;
    Unk_1273570_Self_678* field_678;
    u64 field_680;
    u64 field_688;
    Unk_1273570_Self_690* field_690;
    Unk_1273570_Self_698* field_698;
    u64 field_6a0;
    u64 field_6a8;
    u8 _6b0[0x30];
    u64 field_6e0;
    u64 field_6e8;
    u64 field_6f0;
    u64 field_6f8;
    u8 field_700[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2428b48, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_2428b48, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_2428b48, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_2428b48, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_2428b48, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_2428b48, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_2428b48, field_670, 0x670);
PKMN_OFFSET_ASSERT(Unk_2428b48, field_678, 0x678);
PKMN_OFFSET_ASSERT(Unk_2428b48, field_680, 0x680);
PKMN_OFFSET_ASSERT(Unk_2428b48, field_688, 0x688);
PKMN_OFFSET_ASSERT(Unk_2428b48, field_690, 0x690);
PKMN_OFFSET_ASSERT(Unk_2428b48, field_698, 0x698);
PKMN_OFFSET_ASSERT(Unk_2428b48, field_6a0, 0x6a0);
PKMN_OFFSET_ASSERT(Unk_2428b48, field_6a8, 0x6a8);
PKMN_OFFSET_ASSERT(Unk_2428b48, field_6e0, 0x6e0);
PKMN_OFFSET_ASSERT(Unk_2428b48, field_6e8, 0x6e8);
PKMN_OFFSET_ASSERT(Unk_2428b48, field_6f0, 0x6f0);
PKMN_OFFSET_ASSERT(Unk_2428b48, field_6f8, 0x6f8);
PKMN_OFFSET_ASSERT(Unk_2428b48, field_700, 0x700);
struct Unk_1273570_Self_690 {
    virtual void vf0();
};
struct Unk_1273570_Self_698 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_1273570_Self_670 {
    virtual void vf0();
};
struct Unk_1273570_Self_678 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_1273570_Self_5d8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1273570_Self_5d8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1273570_Self_5d8, field_48, 0x48);

// 0x7101273570
Unk_2428b48::~Unk_2428b48() {
    u64 v0 = field_6e8;
    if (v0 != 0) {
        void* p0 = field_700;
        field_6f8 = 0;
        field_6f0 = 0;
        field_6e8 = 0;
        field_6e0 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p0);
    }
    Unk_1273570_Self_690* p1 = field_690;
    field_690 = nullptr;
    if (p1 != nullptr) {
        p1->vf0();
        field_698->vf3(p1, field_6a0, field_6a8);
    }
    Unk_1273570_Self_670* p2 = field_670;
    field_670 = nullptr;
    if (p2 != nullptr) {
        p2->vf0();
        field_678->vf3(p2, field_680, field_688);
    }
    u64 v1 = field_5f8;
    if (v1 != 0) {
        void* p3 = field_610;
        field_608 = 0;
        field_600 = 0;
        field_5f8 = 0;
        field_5f0 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(p3);
    }
    Unk_1273570_Self_5d8* p4 = field_5d8;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_1273570_Self_5d8_48*>(&p4->field_48)->vf3();
        field_5d8 = nullptr;
    }
}
