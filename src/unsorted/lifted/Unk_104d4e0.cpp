// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <pia/common/Unk_165e060.h>
#include <types.h>

struct Unk_104d4e0_Return {
    Unk_104d4e0_Return() {}
    Unk_104d4e0_Return(const Unk_104d4e0_Return&);
    bool field_0;
    u8 _1[0x7];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_104d4e0_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_104d4e0_Return, field_8, 0x8);

// 0x710104d4e0
Unk_104d4e0_Return Unk_104d4e0(void* a0) {
    Unk_104d4e0_Return result;
    result.field_0 = false;
    if (*static_cast<nn::pia::Unk_165e060*>(a0) == nn::pia::Unk_165e060Value<0x6c51>()) {
        result.field_8 = 0xf02aaf9a0ca0f452;
        result.field_0 = true;
        return result;
    }
    if (*static_cast<nn::pia::Unk_165e060*>(a0) == nn::pia::Unk_165e060Value<0x6c4c>()) {
        result.field_8 = 0xf02aac9a0ca0ef39;
        result.field_0 = true;
        return result;
    }
    if (*static_cast<nn::pia::Unk_165e060*>(a0) == nn::pia::Unk_165e060Value<0x6c53>()) {
        result.field_8 = 0xf02aae9a0ca0f29f;
        result.field_0 = true;
        return result;
    }
    if (*static_cast<nn::pia::Unk_165e060*>(a0) == nn::pia::Unk_165e060Value<0x6c4b>()) {
        result.field_8 = 0xf02aab9a0ca0ed86;
        result.field_0 = true;
        return result;
    }
    if (!(*static_cast<nn::pia::Unk_165e060*>(a0) == nn::pia::Unk_165e060Value<0x6c4b>())) {
        return result;
    }
    result.field_8 = 0xf02aad9a0ca0f0ec;
    result.field_0 = true;
    return result;
}
