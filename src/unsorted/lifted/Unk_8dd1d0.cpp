// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_23f43c8 {
    ~Unk_23f43c8();
    u8 _0[0xa8];
    u8 field_a8;
};
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_a8, 0xa8);
struct Unk_23bc2c0_0 {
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
struct Unk_23bc2c0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23bc2c0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23bc2c0 : Unk_23bc2c0_0, Unk_23bc2c0_48, Unk_23bc2c0_50 {
    void vf0();
    Unk_23bc2c0() {}
};
struct Unk_8ddc20_Self_10;
struct Unk_23bc530_0 {
    virtual ~Unk_23bc530_0() {}
};
struct Unk_23bc530 : Unk_23bc530_0 {
    ~Unk_23bc530();
    u8 _8[0x8];
    Unk_8ddc20_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_23bc530, field_10, 0x10);
struct Unk_8ddc20_Self_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_8ddc20_Self_10 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8ddc20_Self_10, field_48, 0x48);

// 0x71008dd1d0
void Unk_8dd1d0(void* a0) {
    new (a0) Unk_23bc2c0;
    if (static_cast<Unk_23f43c8*>(a0)->field_a8 != 0) {
        static_cast<Unk_23f43c8*>(a0)->field_a8 = 0;
    }
    static_cast<Unk_23f43c8*>(a0)->~Unk_23f43c8();
}

// 0x71008ddc20
Unk_23bc530::~Unk_23bc530() {
    Unk_8ddc20_Self_10* p0 = field_10;
    if (p0 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_8ddc20_Self_10_48*>(&p0->field_48)->vf3();
        field_10 = nullptr;
    }
}
