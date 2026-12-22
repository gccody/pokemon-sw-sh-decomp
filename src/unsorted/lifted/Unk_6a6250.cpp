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
struct Unk_23a2700 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a2700();
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    bool field_28;
    u8 _29[0x7];
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23a2700, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23a2700, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23a2700, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23a2700, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23a2700, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_23a2700, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_23a2700, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_23a2700, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_23a2700, field_48, 0x48);
struct Unk_6a69f0_Self {
    u8 _0[0x20];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_6a69f0_Self, field_20, 0x20);
struct nn::nex::qBuffer {
    ~qBuffer();
};
struct Unk_23a2740 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a2740() {}
};
struct Unk_6a6a10_Self {
    u8 _0[0x20];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_6a6a10_Self, field_20, 0x20);
struct Unk_6a6a50_Self {
    u8 _0[0x20];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_6a6a50_Self, field_20, 0x20);
void Unk_15b6e10(void*);

// 0x71006a6250
Unk_23a2700::Unk_23a2700() {
    field_28 = false;
    field_18 = 0;
    field_20 = 0;
    field_8 = 0;
    field_10 = 0;
    field_40 = 0;
    field_48 = 0;
    field_30 = 0;
    field_38 = 0;
}

// 0x71006a69f0
void Unk_6a69f0(void* a0) {
    Unk_6a69f0_Self* self = static_cast<Unk_6a69f0_Self*>(a0);
    new (self) Unk_23a2740;
    reinterpret_cast<nn::nex::qBuffer*>(self->field_20)->~qBuffer();
}

// 0x71006a6a10
void Unk_6a6a10(void* a0) {
    Unk_6a6a10_Self* self = static_cast<Unk_6a6a10_Self*>(a0);
    new (self) Unk_23a2740;
    reinterpret_cast<nn::nex::qBuffer*>(self->field_20)->~qBuffer();
    Unk_15b6e10(self);
}

// 0x71006a6a50
void Unk_6a6a50(void* a0) {
    Unk_6a6a50_Self* self = static_cast<Unk_6a6a50_Self*>(a0);
    new (self) Unk_23a2740;
    reinterpret_cast<nn::nex::qBuffer*>(self->field_20)->~qBuffer();
    Unk_15b6e10(self);
}
