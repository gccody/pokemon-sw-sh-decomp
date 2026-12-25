// Scope: common
#include <types.h>
#include <new>
struct Unk_b09ea0_Self_98;
struct Unk_23cd878_0 {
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
    u8 _8[0x40];
};
struct Unk_23cd878_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23cd878_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23cd878 : Unk_23cd878_0, Unk_23cd878_48, Unk_23cd878_50 {
    void vf0();
    ~Unk_23cd878();
    Unk_23cd878() {}
    u8 _58[0x40];
    Unk_b09ea0_Self_98* field_98;
    bool field_a0;
    u8 _a1[0x857];
    bool field_8f8;
};
PKMN_OFFSET_ASSERT(Unk_23cd878, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23cd878, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23cd878, field_8f8, 0x8f8);
struct Unk_b09ea0_Self_98_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b09ea0_Self_98 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b09ea0_Self_98, field_48, 0x48);
struct Unk_23f43c8 {
    ~Unk_23f43c8();
};

// 0x7100b09ea0
Unk_23cd878::~Unk_23cd878() {
    new (this) Unk_23cd878;
    if (field_8f8) {
        field_8f8 = false;
    }
    if (field_a0) {
        field_a0 = false;
    }
    Unk_b09ea0_Self_98* p0 = field_98;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_b09ea0_Self_98_48*>(&p0->field_48)->vf3();
        field_98 = nullptr;
    }
    reinterpret_cast<Unk_23f43c8*>(this)->~Unk_23f43c8();
}
