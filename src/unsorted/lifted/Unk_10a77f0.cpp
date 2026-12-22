// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

namespace nn {
namespace nex {
struct qBuffer;
}
}  // namespace nn
struct Unk_10a77f0_Self {
    u64 _0[0x7];
    u8 field_38[0x38];
    u8 field_70[0x8];
    void* field_78;
};
PKMN_OFFSET_ASSERT(Unk_10a77f0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_10a77f0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_10a77f0_Self, field_78, 0x78);
struct nn::nex::qBuffer {
    ~qBuffer();
};
struct Unk_2410fa8 {
    virtual void vf0();
    virtual void vf1();
    Unk_2410fa8() {}
};
struct Unk_10a7830_Self {
    u64 _0[0x7];
    u8 field_38[0x38];
    u8 field_70[0x8];
    void* field_78;
};
PKMN_OFFSET_ASSERT(Unk_10a7830_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_10a7830_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_10a7830_Self, field_78, 0x78);
void Unk_6a8ff0(void*, void*);
void Unk_15b6e10(void*);

// 0x71010a77f0
void Unk_10a77f0(void* a0) {
    Unk_10a77f0_Self* self = static_cast<Unk_10a77f0_Self*>(a0);
    new (self) Unk_2410fa8;
    Unk_6a8ff0(self->field_70, self->field_78);
    reinterpret_cast<nn::nex::qBuffer*>(self->field_38)->~qBuffer();
    Unk_15b6e10(self);
}

// 0x71010a7830
void Unk_10a7830(void* a0) {
    Unk_10a7830_Self* self = static_cast<Unk_10a7830_Self*>(a0);
    new (self) Unk_2410fa8;
    Unk_6a8ff0(self->field_70, self->field_78);
    reinterpret_cast<nn::nex::qBuffer*>(self->field_38)->~qBuffer();
    Unk_15b6e10(self);
}
