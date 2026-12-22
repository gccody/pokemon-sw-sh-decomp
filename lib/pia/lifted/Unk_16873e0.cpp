// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn { namespace pia { struct Unk_1652c70; } }
struct Unk_2459ba8_0 {
    virtual ~Unk_2459ba8_0() {}
    virtual void vf2();
};
struct Unk_2459ba8 : Unk_2459ba8_0 {
    ~Unk_2459ba8();
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2459ba8, field_8, 0x8);
struct nn::pia::Unk_1652c70 {
    ~Unk_1652c70();
};
struct Unk_2459ef8_0 {
    virtual ~Unk_2459ef8_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
};
struct Unk_2459ef8 : Unk_2459ef8_0 {
    ~Unk_2459ef8();
    u8 _8[0x10];
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_2459ef8, field_18, 0x18);

// 0x71016873e0
Unk_2459ba8::~Unk_2459ba8() {
    reinterpret_cast<nn::pia::Unk_1652c70*>(field_8)->~Unk_1652c70();
}

// 0x7101688f10
Unk_2459ef8::~Unk_2459ef8() {
    field_18 = 0;
}
