// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_b79520_Self_58;
struct Unk_b79520_Self_80;
struct Unk_236d3d8;
struct Unk_b79520_Self_b8;
struct Unk_239a418_0 {
    virtual ~Unk_239a418_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239a418_48 {
    virtual ~Unk_239a418_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual ~Unk_239a418_50() {}
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    inline ~Unk_239a418();
    static void operator delete(void*) {}
    Unk_b79520_Self_58* field_58;
    u8 _60[0x20];
    Unk_b79520_Self_80* field_80;
    u8 _88[0x28];
    Unk_236d3d8* field_b0;
    Unk_b79520_Self_b8* field_b8;
    u64 field_c0;
    u64 field_c8;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_239a418, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_239a418, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_c8, 0xc8);
struct Unk_23d0db0 : Unk_239a418 {
    inline ~Unk_23d0db0();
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
    static void operator delete(void*) {}
};
struct Unk_23d10c8 : Unk_23d0db0 {
    ~Unk_23d10c8();
    static void operator delete(void*) {}
};
// 0x770 bytes, seven holders: src/unsorted/Unk_b7a5b0.cpp.
class Unk_b7a5b0 {
public:
    ~Unk_b7a5b0();
};

struct Unk_236d3d8 {};
struct Unk_b79520_Self_b8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_b79520_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b79520_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b79520_Self_80 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b79520_Self_80, field_48, 0x48);
struct Unk_b79520_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b79520_Self_58, field_48, 0x48);
inline Unk_239a418::~Unk_239a418() {
    Unk_b79520_Self_58* p0 = static_cast<Unk_23d10c8*>(this)->field_58;
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_b79520_Self_58_48*>(&p0->field_48)->vf3();
    static_cast<Unk_23d10c8*>(this)->field_58 = nullptr;
}

inline Unk_23d0db0::~Unk_23d0db0() {
    Unk_b79520_Self_80* p1 = static_cast<Unk_23d10c8*>(this)->field_80;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_b79520_Self_80_48*>(&p1->field_48)->vf3();
        static_cast<Unk_23d10c8*>(this)->field_80 = nullptr;
    }
}

// 0x7100b79520
Unk_23d10c8::~Unk_23d10c8() {
    Unk_236d3d8* p2 = field_b0;
    field_b0 = nullptr;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_b7a5b0*>(p2)->~Unk_b7a5b0();
        field_b8->vf3(p2, field_c0, field_c8);
    }
}
