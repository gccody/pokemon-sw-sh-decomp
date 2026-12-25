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
struct Unk_108f090_Self_58;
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
    Unk_108f090_Self_58* field_58;
    u8 _60[0x20];
    u64 _80;
    u64 _88;
    u8 _90[0x20];
    u8 field_b0[0x8];
    void* field_b8;
    u8 _c0[0x8];
    u8 field_c8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_239a418, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_c8, 0xc8);
struct Unk_240e528 : Unk_239a418 {
    ~Unk_240e528();
    virtual void vf6();
    static void operator delete(void*) {}
};
struct nn::nex::qBuffer {
    ~qBuffer();
};
struct Unk_108f090_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_108f090_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_108f090_Self_58, field_48, 0x48);
struct Unk_23a29b0 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a29b0() {}
};
inline Unk_239a418::~Unk_239a418() {
    Unk_108f090_Self_58* p0 = static_cast<Unk_240e528*>(this)->field_58;
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_108f090_Self_58_48*>(&p0->field_48)->vf3();
    static_cast<Unk_240e528*>(this)->field_58 = nullptr;
}

// 0x710108f090
Unk_240e528::~Unk_240e528() {
    new (reinterpret_cast<u8*>(this) + 0x70) Unk_23a29b0;
    reinterpret_cast<nn::nex::qBuffer*>(field_c8)->~qBuffer();
    reinterpret_cast<Unk_NexMap<u8, u32>*>(field_b0)->~Unk_NexMap();
}
