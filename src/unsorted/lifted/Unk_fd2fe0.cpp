// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_24034f8_0 {
    virtual ~Unk_24034f8_0() {}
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
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    u8 _8[0x40];
};
struct Unk_24034f8_48 {
    virtual ~Unk_24034f8_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_24034f8_50 {
    virtual void vf50_0();
    virtual ~Unk_24034f8_50() {}
};
struct Unk_24034f8 : Unk_24034f8_0, Unk_24034f8_48, Unk_24034f8_50 {
    ~Unk_24034f8();
    u8 _58[0x660];
    u64 _6b8;
    u64 _6c0;
    u64 _6c8;
    u64 _6d0;
    u64 _6d8;
    u8 _6e0[0x18];
    u64 _6f8;
    u64 _700;
};
struct Unk_fd2fe0_Self_708;
struct Unk_fd2fe0_Self_710;
struct Unk_fd2fe0_Self_718;
struct Unk_fd2fe0_Self_720;
struct Unk_fd2fe0_Self_748;
struct Unk_2403c30 : Unk_24034f8 {
    ~Unk_2403c30();
    static void operator delete(void*) {}
    Unk_fd2fe0_Self_708* field_708;
    Unk_fd2fe0_Self_710* field_710;
    Unk_fd2fe0_Self_718* field_718;
    Unk_fd2fe0_Self_720* field_720;
    u8 _728[0x20];
    Unk_fd2fe0_Self_748* field_748;
};
PKMN_OFFSET_ASSERT(Unk_2403c30, field_708, 0x708);
PKMN_OFFSET_ASSERT(Unk_2403c30, field_710, 0x710);
PKMN_OFFSET_ASSERT(Unk_2403c30, field_718, 0x718);
PKMN_OFFSET_ASSERT(Unk_2403c30, field_720, 0x720);
PKMN_OFFSET_ASSERT(Unk_2403c30, field_748, 0x748);
struct Unk_fd2fe0_Self_748_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fd2fe0_Self_720_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fd2fe0_Self_718_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fd2fe0_Self_710_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fd2fe0_Self_708_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fd2fe0_Self_748 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fd2fe0_Self_748, field_48, 0x48);
struct Unk_fd2fe0_Self_720 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fd2fe0_Self_720, field_48, 0x48);
struct Unk_fd2fe0_Self_718 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fd2fe0_Self_718, field_48, 0x48);
struct Unk_fd2fe0_Self_710 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fd2fe0_Self_710, field_48, 0x48);
struct Unk_fd2fe0_Self_708 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fd2fe0_Self_708, field_48, 0x48);

// 0x7100fd2fe0
Unk_2403c30::~Unk_2403c30() {
    Unk_fd2fe0_Self_748* p0 = field_748;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_fd2fe0_Self_748_48*>(&p0->field_48)->vf3();
        field_748 = nullptr;
    }
    Unk_fd2fe0_Self_720* p1 = field_720;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_fd2fe0_Self_720_48*>(&p1->field_48)->vf3();
        field_720 = nullptr;
    }
    Unk_fd2fe0_Self_718* p2 = field_718;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_fd2fe0_Self_718_48*>(&p2->field_48)->vf3();
        field_718 = nullptr;
    }
    Unk_fd2fe0_Self_710* p3 = field_710;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_fd2fe0_Self_710_48*>(&p3->field_48)->vf3();
        field_710 = nullptr;
    }
    Unk_fd2fe0_Self_708* p4 = field_708;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_fd2fe0_Self_708_48*>(&p4->field_48)->vf3();
        field_708 = nullptr;
    }
}
