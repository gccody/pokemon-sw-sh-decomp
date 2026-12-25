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
struct Unk_10a7190_Self {
    u8 _0[0x38];
    u8 field_38[0x38];
    u8 field_70[0x8];
    void* field_78;
};
PKMN_OFFSET_ASSERT(Unk_10a7190_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_10a7190_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_10a7190_Self, field_78, 0x78);
struct nn::nex::qBuffer {
    ~qBuffer();
};
struct Unk_2410fa8 {
    virtual void vf0();
    virtual void vf1();
    Unk_2410fa8() {}
};

// 0x71010a7190
void Unk_10a7190(void* a0) {
    Unk_10a7190_Self* self = static_cast<Unk_10a7190_Self*>(a0);
    new (self) Unk_2410fa8;
    reinterpret_cast<Unk_NexMap<u8, u32>*>(self->field_70)->~Unk_NexMap();
    reinterpret_cast<nn::nex::qBuffer*>(self->field_38)->~qBuffer();
}
