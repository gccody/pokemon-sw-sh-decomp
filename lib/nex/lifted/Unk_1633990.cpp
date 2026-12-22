// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

namespace nn { namespace nex { struct Buffer; } }
namespace nn { namespace nex { struct Key; } }
namespace nn { namespace nex { struct String; } }
struct Unk_1633990_Arg1 {
    u64 _0[0x3];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_1633990_Arg1, field_18, 0x18);
struct Unk_16360e0_Self_28;
struct Unk_16360e0_Self_28 {
    virtual void vf0();
    virtual void vf1();
};
struct Unk_1636ee0_Self {
    u64 _0[0x2];
    u8 field_10[0x48];
    u8 field_58[0x38];
    u8 field_90[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1636ee0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1636ee0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1636ee0_Self, field_90, 0x90);
struct nn::nex::String {
    void Unk_15bc310();
};
struct nn::nex::Key {
    ~Key();
};
struct nn::nex::Buffer {
    ~Buffer();
};
struct Unk_2454a10 {
    virtual void vf0();
    virtual void vf1();
    Unk_2454a10() {}
};
struct Unk_23a2630 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a2630() {}
};
bool Unk_15bc5d0(const char*, const char*);
void Unk_15b6e10(void*);

// 0x7101633990
bool Unk_1633990(void*, void* a1) {
    Unk_1633990_Arg1* p1_ = static_cast<Unk_1633990_Arg1*>(a1);
    if (Unk_15bc5d0(static_cast<const char*>(p1_->field_18), "NullData")) {
        return true;
    }
    return Unk_15bc5d0(static_cast<const char*>(p1_->field_18), "Data");
}

// 0x7101636ee0
void Unk_1636ee0(void* a0) {
    Unk_1636ee0_Self* self = static_cast<Unk_1636ee0_Self*>(a0);
    new (self) Unk_2454a10;
    new (reinterpret_cast<u8*>(self) + 0x90) Unk_23a2630;
    reinterpret_cast<nn::nex::String*>(self->field_90)->Unk_15bc310();
    reinterpret_cast<nn::nex::Key*>(self->field_58)->~Key();
    reinterpret_cast<nn::nex::Buffer*>(self->field_10)->~Buffer();
    Unk_15b6e10(self);
}
