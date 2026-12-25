// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

#include <new>
#include "unsorted/net_request/Unk_15b9340.h"

namespace nn {
namespace nex {
struct String;
}
}  // namespace nn
namespace nn {
namespace nex {
struct qBuffer;
}
}  // namespace nn
struct Unk_6aa530_Self {
    u8 _0[0x40];
    u8 field_40[0x8];
    void* field_48;
    u8 _50[0x8];
    u8 field_58[0x8];
};
PKMN_OFFSET_ASSERT(Unk_6aa530_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_6aa530_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_6aa530_Self, field_58, 0x58);
struct nn::nex::qBuffer {
    ~qBuffer();
};
struct Unk_23a29b0 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a29b0() {}
};
struct Unk_6aa960_Self {
    u8 _0[0x10];
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_6aa960_Self, field_10, 0x10);
struct nn::nex::String {
    void Unk_15bc310();
};
struct Unk_23a2ab0 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a2ab0() {}
};
struct Unk_23a2630 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a2630() {}
};
void Unk_15b6e10(void*);

// 0x71006aa530
void Unk_6aa530(void* a0) {
    Unk_6aa530_Self* self = static_cast<Unk_6aa530_Self*>(a0);
    new (self) Unk_23a29b0;
    reinterpret_cast<nn::nex::qBuffer*>(self->field_58)->~qBuffer();
    reinterpret_cast<Unk_NexMap<u8, u32>*>(self->field_40)->~Unk_NexMap();
    Unk_15b6e10(self);
}

// 0x71006aa960
void Unk_6aa960(void* a0) {
    Unk_6aa960_Self* self = static_cast<Unk_6aa960_Self*>(a0);
    new (self) Unk_23a2ab0;
    new (reinterpret_cast<u8*>(self) + 0x10) Unk_23a2630;
    reinterpret_cast<nn::nex::String*>(self->field_10)->Unk_15bc310();
    Unk_15b6e10(self);
}
