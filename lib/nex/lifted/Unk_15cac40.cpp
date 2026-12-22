// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

namespace nn { namespace nex { struct String; } }
struct Unk_15cac40_Self {
    u64 _0[0x2];
    u8 field_10[0x30];
    u64 field_40;
};
PKMN_OFFSET_ASSERT(Unk_15cac40_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15cac40_Self, field_40, 0x40);
struct nn::nex::String {
    void Unk_15bc310();
};
struct Unk_244fd40 {
    virtual ~Unk_244fd40();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    Unk_244fd40() {}
};
struct Unk_244dc08 {
    virtual void vf0();
    virtual void vf1();
    Unk_244dc08() {}
};
struct Unk_23a2630 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a2630() {}
};

// 0x71015cac40
void Unk_15cac40(void* a0) {
    Unk_15cac40_Self* self = static_cast<Unk_15cac40_Self*>(a0);
    new (self) Unk_244fd40;
    if (self->field_40 != 0) {
        self->field_40 = 0;
    }
    new (reinterpret_cast<u8*>(self) + 0x10) Unk_23a2630;
    reinterpret_cast<nn::nex::String*>(self->field_10)->Unk_15bc310();
    new (self) Unk_244dc08;
}
