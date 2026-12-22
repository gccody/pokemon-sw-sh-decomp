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
    u8 _58[0x588];
};
struct Unk_12b2470_Self_6e0;
struct Unk_12b2470_Self_6e8;
struct Unk_242be70 : Unk_23f4660 {
    inline ~Unk_242be70();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    static void operator delete(void*) {}
    u64 field_5e0;
    u64 field_5e8;
    u64 field_5f0;
    u64 field_5f8;
    u8 field_600[0x60];
    u64 field_660;
    u64 field_668;
    u64 field_670;
    u64 field_678;
    u8 field_680[0x60];
    Unk_12b2470_Self_6e0* field_6e0;
    Unk_12b2470_Self_6e8* field_6e8;
    u64 field_6f0;
    u64 field_6f8;
};
PKMN_OFFSET_ASSERT(Unk_242be70, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_242be70, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_242be70, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_242be70, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_242be70, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_242be70, field_660, 0x660);
PKMN_OFFSET_ASSERT(Unk_242be70, field_668, 0x668);
PKMN_OFFSET_ASSERT(Unk_242be70, field_670, 0x670);
PKMN_OFFSET_ASSERT(Unk_242be70, field_678, 0x678);
PKMN_OFFSET_ASSERT(Unk_242be70, field_680, 0x680);
PKMN_OFFSET_ASSERT(Unk_242be70, field_6e0, 0x6e0);
PKMN_OFFSET_ASSERT(Unk_242be70, field_6e8, 0x6e8);
PKMN_OFFSET_ASSERT(Unk_242be70, field_6f0, 0x6f0);
PKMN_OFFSET_ASSERT(Unk_242be70, field_6f8, 0x6f8);
struct Unk_242c0a0 : Unk_242be70 {
    ~Unk_242c0a0();
    static void operator delete(void*) {}
};
struct Unk_12b2470_Self_6e0 {
    virtual void vf0();
};
struct Unk_12b2470_Self_6e8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
inline Unk_242be70::~Unk_242be70() {
    u64 v0 = static_cast<Unk_242c0a0*>(this)->field_668;
    if (v0 != 0) {
        void* p0 = static_cast<Unk_242c0a0*>(this)->field_680;
        static_cast<Unk_242c0a0*>(this)->field_678 = 0;
        static_cast<Unk_242c0a0*>(this)->field_670 = 0;
        static_cast<Unk_242c0a0*>(this)->field_668 = 0;
        static_cast<Unk_242c0a0*>(this)->field_660 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p0);
    }
    u64 v1 = static_cast<Unk_242c0a0*>(this)->field_5e8;
    if (v1 != 0) {
        void* p1 = static_cast<Unk_242c0a0*>(this)->field_600;
        static_cast<Unk_242c0a0*>(this)->field_5f8 = 0;
        static_cast<Unk_242c0a0*>(this)->field_5f0 = 0;
        static_cast<Unk_242c0a0*>(this)->field_5e8 = 0;
        static_cast<Unk_242c0a0*>(this)->field_5e0 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(p1);
    }
}

// 0x71012b2470
Unk_242c0a0::~Unk_242c0a0() {
    Unk_12b2470_Self_6e0* p2 = field_6e0;
    field_6e0 = nullptr;
    if (p2 != nullptr) {
        p2->vf0();
        field_6e8->vf3(p2, field_6f0, field_6f8);
    }
}
