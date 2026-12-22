// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_126a9b0;
struct Unk_126ac90;
struct Unk_24284d0;
struct Unk_1285900_Self_b30;
struct Unk_24283e8 {
    ~Unk_24283e8();
    u8 _0[0xb30];
    Unk_1285900_Self_b30* field_b30;
};
PKMN_OFFSET_ASSERT(Unk_24283e8, field_b30, 0xb30);
struct Unk_1285900_Self_b30_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1285900_Self_b30 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1285900_Self_b30, field_48, 0x48);
struct Unk_242a170_0 {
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
    u8 _8[0x40];
};
struct Unk_242a170_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_242a170_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_242a170 : Unk_242a170_0, Unk_242a170_48, Unk_242a170_50 {
    void vf0();
    Unk_242a170() {}
};
struct Unk_128b3d0_Self_0 {
    u8 _0[0x3c0];
    u32 field_3c0;
};
PKMN_OFFSET_ASSERT(Unk_128b3d0_Self_0, field_3c0, 0x3c0);
struct Unk_128cfa0_Self_0 {
    u8 _0[0x3c0];
    u32 field_3c0;
};
PKMN_OFFSET_ASSERT(Unk_128cfa0_Self_0, field_3c0, 0x3c0);
void Unk_1286ed0(Unk_24284d0*, const char*, bool);
u32 Unk_126a9b0_getFieldaa0(const Unk_126a9b0*);
void* Unk_126ac90_getField68(const Unk_126ac90*);

// 0x7101285900
void Unk_1285900(void* a0) {
    new (a0) Unk_242a170;
    Unk_1285900_Self_b30* p0 = static_cast<Unk_24283e8*>(a0)->field_b30;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1285900_Self_b30_48*>(&p0->field_48)->vf3();
        static_cast<Unk_24283e8*>(a0)->field_b30 = nullptr;
    }
    static_cast<Unk_24283e8*>(a0)->~Unk_24283e8();
}

// 0x710128b3d0
void Unk_128b3d0(void* a0) {
    Unk_128b3d0_Self_0** self = static_cast<Unk_128b3d0_Self_0**>(a0);
    Unk_128b3d0_Self_0* p0 = *self;
    Unk_1286ed0(reinterpret_cast<Unk_24284d0*>(p0), "OnQuitSelected", false);
    p0->field_3c0 = 0xa;
}

// 0x710128cfa0
void Unk_128cfa0(void* a0) {
    Unk_128cfa0_Self_0** self = static_cast<Unk_128cfa0_Self_0**>(a0);
    Unk_128cfa0_Self_0* p0 = *self;
    Unk_1286ed0(reinterpret_cast<Unk_24284d0*>(p0), "OnQuitSelected", false);
    p0->field_3c0 = (Unk_126a9b0_getFieldaa0(static_cast<const Unk_126a9b0*>(
                         Unk_126ac90_getField68(reinterpret_cast<const Unk_126ac90*>(p0)))) &
                     1) != 0
                        ? 0xa
                        : 1;
}
