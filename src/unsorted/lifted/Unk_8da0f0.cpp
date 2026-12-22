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
    u8 _58[0x9b8];
    u64 _a10;
    u64 _a18;
    u64 _a20;
    u8 _a28[0x38];
};
struct Unk_8da0f0_Self_a60;
struct Unk_23bbe68 : Unk_23f4660 {
    ~Unk_23bbe68();
    static void operator delete(void*) {}
    Unk_8da0f0_Self_a60* field_a60;
};
PKMN_OFFSET_ASSERT(Unk_23bbe68, field_a60, 0xa60);
struct Unk_8da0f0_Self_a60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8da0f0_S1;
struct Unk_8da0f0_S0 {
    u64 _0[0x146];
    void* field_a30;
    Unk_8da0f0_S1* field_a38;
    u64 field_a40;
    u64 field_a48;
};
PKMN_OFFSET_ASSERT(Unk_8da0f0_S0, field_a30, 0xa30);
PKMN_OFFSET_ASSERT(Unk_8da0f0_S0, field_a38, 0xa38);
PKMN_OFFSET_ASSERT(Unk_8da0f0_S0, field_a40, 0xa40);
PKMN_OFFSET_ASSERT(Unk_8da0f0_S0, field_a48, 0xa48);
struct Unk_8da0f0_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_8da0f0_Self_a60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8da0f0_Self_a60, field_48, 0x48);
struct Unk_23f43c8_0 {
    virtual ~Unk_23f43c8_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    u8 _8[0x40];
};
struct Unk_23f43c8_48 {
    virtual ~Unk_23f43c8_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f43c8_50 {
    virtual void vf50_0();
    virtual ~Unk_23f43c8_50() {}
};
struct Unk_23f43c8 : Unk_23f43c8_0, Unk_23f43c8_48, Unk_23f43c8_50 {
    ~Unk_23f43c8();
    u64 _58;
    u64 _60;
    u8 _68[0x38];
};
struct Unk_23bc120 : Unk_23f43c8 {
    ~Unk_23bc120();
    static void operator delete(void*) {}
    u8 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_23bc120, field_a0, 0xa0);
void Unk_7a3f10(void*);

// 0x71008da0f0
Unk_23bbe68::~Unk_23bbe68() {
    Unk_8da0f0_Self_a60* p0 = field_a60;
    u64 v0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_8da0f0_Self_a60_48*>(&p0->field_48)->vf3();
        field_a60 = nullptr;
        v0 = 0;
    } else {
        v0 = 0;
    }
    do {
        Unk_8da0f0_S0* p1 = reinterpret_cast<Unk_8da0f0_S0*>(reinterpret_cast<u8*>(this) + v0);
        void* p2 = p1->field_a30;
        p1->field_a30 = nullptr;
        if (p2 != nullptr) {
            Unk_7a3f10(p2);
            p1->field_a38->vf3(p2, p1->field_a40, p1->field_a48);
        }
        v0 = v0 - 0x20;
    } while (v0 != static_cast<u64>(-1152));
}

// 0x71008dc680
Unk_23bc120::~Unk_23bc120() {
    if (field_a0 != 0) {
        field_a0 = 0;
    }
}
