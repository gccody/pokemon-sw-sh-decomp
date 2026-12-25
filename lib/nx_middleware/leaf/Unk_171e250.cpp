// Scope: common
// Directly called leaf functions between two static initialisers (one or more
// TUs). Placeholder types: rename and move once the owning classes are known.
#include <types.h>

// 0x710171e250
void Unk_171e250_update() {
}

namespace pead {
template <typename T>
class SafeStringBase;
}  // namespace pead

struct Unk_171e260_8 {
    virtual void vf0();
    virtual void vf1();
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
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24(u64, const pead::SafeStringBase<char>&);
};

struct Unk_171e260 {
    u8 _0[0x8];
    Unk_171e260_8* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_171e260, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_171e260, field_10, 0x10);

// 0x710171e260
void Unk_171e260_call(const Unk_171e260* self, const pead::SafeStringBase<char>& string) {
    self->field_8->vf24(self->field_10, string);
}
