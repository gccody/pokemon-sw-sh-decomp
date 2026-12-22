// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

namespace nn { namespace nex { struct Buffer; } }
namespace nn { namespace nex { struct String; } }
struct Unk_15b4180_Self {
    u8 _0[0x38];
    u8 field_38[0x30];
    u8 field_68[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15b4180_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_15b4180_Self, field_68, 0x68);
struct nn::nex::Buffer {
    ~Buffer();
};
struct nn::nex::String {
    void Unk_15bc310();
};
struct Unk_244e598 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    Unk_244e598() {}
};
struct Unk_244e500 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    Unk_244e500() {}
};
struct Unk_23a2630 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a2630() {}
};
struct Unk_15b43a0_Self {
    u8 _0[0x38];
    u8 field_38[0x30];
    u8 field_68[0x38];
    u8 field_a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15b43a0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_15b43a0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_15b43a0_Self, field_a0, 0xa0);
struct Unk_244e6e8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    Unk_244e6e8() {}
};

// 0x71015b4180
void Unk_15b4180(void* a0) {
    Unk_15b4180_Self* self = static_cast<Unk_15b4180_Self*>(a0);
    new (self) Unk_244e598;
    reinterpret_cast<nn::nex::Buffer*>(self->field_68)->~Buffer();
    new (self) Unk_244e500;
    new (reinterpret_cast<u8*>(self) + 0x38) Unk_23a2630;
    reinterpret_cast<nn::nex::String*>(self->field_38)->Unk_15bc310();
}

// 0x71015b43a0
void Unk_15b43a0(void* a0) {
    Unk_15b43a0_Self* self = static_cast<Unk_15b43a0_Self*>(a0);
    new (self) Unk_244e6e8;
    new (reinterpret_cast<u8*>(self) + 0xa0) Unk_23a2630;
    reinterpret_cast<nn::nex::String*>(self->field_a0)->Unk_15bc310();
    new (self) Unk_244e598;
    reinterpret_cast<nn::nex::Buffer*>(self->field_68)->~Buffer();
    new (self) Unk_244e500;
    new (reinterpret_cast<u8*>(self) + 0x38) Unk_23a2630;
    reinterpret_cast<nn::nex::String*>(self->field_38)->Unk_15bc310();
}
