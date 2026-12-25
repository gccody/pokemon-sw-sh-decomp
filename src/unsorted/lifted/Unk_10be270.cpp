// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

#include "unsorted/net_request/Unk_15b9340.h"

struct Unk_10be270_Self_58;
struct Unk_239a418_0 {
    virtual ~Unk_239a418_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u64 _8;
    u64 _10;
    u8 _18[0x8];
    u64 _20;
    u64 _28;
    u64 _30;
    u64 _38;
    u64 _40;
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
    Unk_10be270_Self_58* field_58;
    u8 _60[0x10];
    u8 field_70;
    u8 _71[0x7];
    u8 field_78[0x8];
    void* field_80;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_239a418, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_239a418, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_239a418, field_80, 0x80);
struct Unk_2412e60 : Unk_239a418 {
    ~Unk_2412e60();
    virtual void vf6();
    static void operator delete(void*) {}
};
struct Unk_10be270_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_10be270_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_10be270_Self_58, field_48, 0x48);
inline Unk_239a418::~Unk_239a418() {
    Unk_10be270_Self_58* p0 = static_cast<Unk_2412e60*>(this)->field_58;
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_10be270_Self_58_48*>(&p0->field_48)->vf3();
    static_cast<Unk_2412e60*>(this)->field_58 = nullptr;
}

// 0x71010be270
Unk_2412e60::~Unk_2412e60() {
    if (field_70 != 0) {
        reinterpret_cast<Unk_NexMap<u16, u32>*>(field_78)->~Unk_NexMap();
        field_70 = 0;
    }
}
