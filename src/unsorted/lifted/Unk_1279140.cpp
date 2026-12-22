// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_1279140_Self_658;
struct Unk_23f4660 {
    ~Unk_23f4660();
    u8 _0[0x5d0];
    u64 field_5d0;
    u64 field_5d8;
    u64 field_5e0;
    u64 field_5e8;
    u8 field_5f0[0x68];
    Unk_1279140_Self_658* field_658;
};
PKMN_OFFSET_ASSERT(Unk_23f4660, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_658, 0x658);
struct Unk_1279140_Self_658_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1279140_Self_658 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1279140_Self_658, field_48, 0x48);
struct Unk_24293e8_0 {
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
struct Unk_24293e8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_24293e8_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_24293e8 : Unk_24293e8_0, Unk_24293e8_48, Unk_24293e8_50 {
    void vf0();
    Unk_24293e8() {}
};

// 0x7101279140
void Unk_1279140(void* a0) {
    new (a0) Unk_24293e8;
    Unk_1279140_Self_658* p0 = static_cast<Unk_23f4660*>(a0)->field_658;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1279140_Self_658_48*>(&p0->field_48)->vf3();
        static_cast<Unk_23f4660*>(a0)->field_658 = nullptr;
    }
    u64 v0 = static_cast<Unk_23f4660*>(a0)->field_5d8;
    if (v0 != 0) {
        static_cast<Unk_23f4660*>(a0)->field_5e8 = 0;
        static_cast<Unk_23f4660*>(a0)->field_5e0 = 0;
        static_cast<Unk_23f4660*>(a0)->field_5d8 = 0;
        static_cast<Unk_23f4660*>(a0)->field_5d0 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(static_cast<Unk_23f4660*>(a0)->field_5f0);
    }
    static_cast<Unk_23f4660*>(a0)->~Unk_23f4660();
}
