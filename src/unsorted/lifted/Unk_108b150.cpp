// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

#include <new>
#include "unsorted/net_request/Unk_15b9340.h"

namespace nn {
namespace nex {
struct qBuffer;
}
}  // namespace nn
struct Unk_108b150_Self_58;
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
    Unk_108b150_Self_58* field_58;
    u8 _60[0x50];
    u64 _b0;
    u64 _b8;
    u8 _c0[0x20];
    u8 field_e0[0x8];
    void* field_e8;
    u8 _f0[0x8];
    u8 field_f8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_239a418, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_f8, 0xf8);
struct Unk_240df18 : Unk_239a418 {
    ~Unk_240df18();
    virtual void vf6();
    static void operator delete(void*) {}
};
struct nn::nex::qBuffer {
    ~qBuffer();
};
struct Unk_108b150_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_108b150_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_108b150_Self_58, field_48, 0x48);
struct Unk_23a29b0 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a29b0() {}
};
inline Unk_239a418::~Unk_239a418() {
    Unk_108b150_Self_58* p0 = static_cast<Unk_240df18*>(this)->field_58;
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_108b150_Self_58_48*>(&p0->field_48)->vf3();
    static_cast<Unk_240df18*>(this)->field_58 = nullptr;
}

// 0x710108b150
Unk_240df18::~Unk_240df18() {
    new (reinterpret_cast<u8*>(this) + 0xa0) Unk_23a29b0;
    reinterpret_cast<nn::nex::qBuffer*>(field_f8)->~qBuffer();
    reinterpret_cast<Unk_NexMap<u8, u32>*>(field_e0)->~Unk_NexMap();
}
