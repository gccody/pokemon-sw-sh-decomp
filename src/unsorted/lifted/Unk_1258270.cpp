// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_1258270_Self_9c0;
struct Unk_1258270_Self_9c8;
struct Unk_23f4660 {
    ~Unk_23f4660();
    u64 _0[0xbe];
    u8 field_5f0[0x3d0];
    Unk_1258270_Self_9c0* field_9c0;
    Unk_1258270_Self_9c8* field_9c8;
    u8 _9d0[0x20];
    u8 field_9f0[0x3d0];
    u8 field_dc0[0x3d0];
    u8 field_1190[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23f4660, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_9c0, 0x9c0);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_9c8, 0x9c8);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_9f0, 0x9f0);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_dc0, 0xdc0);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_1190, 0x1190);
struct Unk_1258270_Self_9c8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1258270_Self_9c0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1258270_Self_9c8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1258270_Self_9c8, field_48, 0x48);
struct Unk_1258270_Self_9c0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1258270_Self_9c0, field_48, 0x48);
struct Unk_2427748_0 {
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
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    u8 _8[0x40];
};
struct Unk_2427748_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_2427748_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2427748 : Unk_2427748_0, Unk_2427748_48, Unk_2427748_50 {
    void vf0();
    Unk_2427748() {}
};
void Unk_12683d0(void*);
void Unk_1268710(void*);

// 0x7101258270
void Unk_1258270(void* a0) {
    new (a0) Unk_2427748;
    void* p0 = static_cast<Unk_23f4660*>(a0)->field_1190;
    void* p1 = static_cast<Unk_23f4660*>(a0)->field_9f0;
    Unk_12683d0(p0);
    Unk_12683d0(static_cast<Unk_23f4660*>(a0)->field_dc0);
    Unk_12683d0(p1);
    Unk_1258270_Self_9c8* p2 = static_cast<Unk_23f4660*>(a0)->field_9c8;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_1258270_Self_9c8_48*>(&p2->field_48)->vf3();
        static_cast<Unk_23f4660*>(a0)->field_9c8 = nullptr;
    }
    Unk_1258270_Self_9c0* p3 = static_cast<Unk_23f4660*>(a0)->field_9c0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_1258270_Self_9c0_48*>(&p3->field_48)->vf3();
        static_cast<Unk_23f4660*>(a0)->field_9c0 = nullptr;
    }
    Unk_1268710(static_cast<Unk_23f4660*>(a0)->field_5f0);
    static_cast<Unk_23f4660*>(a0)->~Unk_23f4660();
}
