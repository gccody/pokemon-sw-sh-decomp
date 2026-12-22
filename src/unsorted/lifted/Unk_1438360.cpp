// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_1438360_Self_c0;
struct Unk_23f43c8 {
    ~Unk_23f43c8();
    u8 _0[0xc0];
    Unk_1438360_Self_c0* field_c0;
};
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_c0, 0xc0);
struct Unk_1438360_Self_c0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1438360_Self_c0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1438360_Self_c0, field_48, 0x48);
struct Unk_243b0d8_0 {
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
struct Unk_243b0d8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_243b0d8_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_243b0d8 : Unk_243b0d8_0, Unk_243b0d8_48, Unk_243b0d8_50 {
    void vf0();
    Unk_243b0d8() {}
};

// 0x7101438360
void Unk_1438360(void* a0) {
    new (a0) Unk_243b0d8;
    Unk_1438360_Self_c0* p0 = static_cast<Unk_23f43c8*>(a0)->field_c0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1438360_Self_c0_48*>(&p0->field_48)->vf3();
        static_cast<Unk_23f43c8*>(a0)->field_c0 = nullptr;
    }
    static_cast<Unk_23f43c8*>(a0)->~Unk_23f43c8();
}
