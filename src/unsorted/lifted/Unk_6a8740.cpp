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
void Unk_15b6e10(void*);
struct Unk_23a28a0 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a28a0();
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    bool field_28;
    u8 _29[0x7];
    u64 field_30;
    u64 field_38;
};
PKMN_OFFSET_ASSERT(Unk_23a28a0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23a28a0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23a28a0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23a28a0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23a28a0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_23a28a0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_23a28a0, field_38, 0x38);
struct Unk_6a8f30_Self {
    u8 _0[0x20];
    u8 field_20[0x8];
    void* field_28;
    u8 _30[0x8];
    u8 field_38[0x8];
};
PKMN_OFFSET_ASSERT(Unk_6a8f30_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_6a8f30_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_6a8f30_Self, field_38, 0x38);
struct nn::nex::qBuffer {
    ~qBuffer();
};
struct Unk_23a28e0 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a28e0() {}
};
struct Unk_6a8f70_Self {
    u8 _0[0x20];
    u8 field_20[0x8];
    void* field_28;
    u8 _30[0x8];
    u8 field_38[0x8];
};
PKMN_OFFSET_ASSERT(Unk_6a8f70_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_6a8f70_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_6a8f70_Self, field_38, 0x38);
struct Unk_6a8fb0_Self {
    u8 _0[0x20];
    u8 field_20[0x8];
    void* field_28;
    u8 _30[0x8];
    u8 field_38[0x8];
};
PKMN_OFFSET_ASSERT(Unk_6a8fb0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_6a8fb0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_6a8fb0_Self, field_38, 0x38);
struct Unk_6a90b0_Self_10;
struct Unk_23a2920_0 {
    virtual ~Unk_23a2920_0() {}
};
struct Unk_23a2920 : Unk_23a2920_0 {
    ~Unk_23a2920();
    static void operator delete(void* p) { Unk_15b6e10(p); }
    u8 _8[0x8];
    Unk_6a90b0_Self_10* field_10;
    Unk_6a90b0_Self_10* field_18;
};
PKMN_OFFSET_ASSERT(Unk_23a2920, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23a2920, field_18, 0x18);
struct Unk_6a90b0_Self_10 {};
void Unk_15b6e10(void*);
void Unk_15b9390(void*);

// 0x71006a8740
Unk_23a28a0::Unk_23a28a0() {
    field_28 = false;
    field_18 = 0;
    field_20 = 0;
    field_8 = 0;
    field_10 = 0;
    field_30 = 0;
    field_38 = 0;
}

// 0x71006a8f30
void Unk_6a8f30(void* a0) {
    Unk_6a8f30_Self* self = static_cast<Unk_6a8f30_Self*>(a0);
    new (self) Unk_23a28e0;
    reinterpret_cast<nn::nex::qBuffer*>(self->field_38)->~qBuffer();
    reinterpret_cast<Unk_NexMap<u8, u32>*>(self->field_20)->~Unk_NexMap();
}

// 0x71006a8f70
void Unk_6a8f70(void* a0) {
    Unk_6a8f70_Self* self = static_cast<Unk_6a8f70_Self*>(a0);
    new (self) Unk_23a28e0;
    reinterpret_cast<nn::nex::qBuffer*>(self->field_38)->~qBuffer();
    reinterpret_cast<Unk_NexMap<u8, u32>*>(self->field_20)->~Unk_NexMap();
    Unk_15b6e10(self);
}

// 0x71006a8fb0
void Unk_6a8fb0(void* a0) {
    Unk_6a8fb0_Self* self = static_cast<Unk_6a8fb0_Self*>(a0);
    new (self) Unk_23a28e0;
    reinterpret_cast<nn::nex::qBuffer*>(self->field_38)->~qBuffer();
    reinterpret_cast<Unk_NexMap<u8, u32>*>(self->field_20)->~Unk_NexMap();
    Unk_15b6e10(self);
}

// 0x71006a90b0
Unk_23a2920::~Unk_23a2920() {
    Unk_6a90b0_Self_10* p0 = field_10;
    if (p0 == nullptr) {
        return;
    }
    Unk_6a90b0_Self_10* p1 = field_18;
    if (p1 != p0) {
        Unk_6a90b0_Self_10* p2 = p1;
        do {
            reinterpret_cast<void (*)(void*)>(**reinterpret_cast<u64**>(
                reinterpret_cast<u8*>(p2) - 0x70))(reinterpret_cast<u8*>(p2) - 0x70);
            p2 = reinterpret_cast<Unk_6a90b0_Self_10*>(reinterpret_cast<u8*>(p2) - 0x70);
        } while (p0 != p2);
    }
    field_18 = p0;
    Unk_15b9390(field_10);
}
