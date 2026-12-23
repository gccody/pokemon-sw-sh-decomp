// Scope: common
//
// Starting and ending Pia's LAN module (0x71016617e0-0x7101661a80; its other
// functions are generated). The two flags are the file's own: 0 and 1 are all
// they get, so LLVM keeps them as bits (`tbz w8, #0`).
#include <pia/common/SafeStringBase.h>
#include <pia/common/Unk_165e060.h>

struct Unk_1652b90_Result {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
Unk_1652b90_Result* Unk_1652b90(s32 module);
void Unk_1652a90(s32 module, u32 size, const pead::SafeStringBase<char>& name);
void Unk_1652bf0(s32 module);
void Unk_1652c30_set();

static bool Unk_27fb088;  // started
static bool Unk_27fb089;  // being set up

namespace nn {
namespace pia {

void Unk_1661a80();
Unk_165e060 Unk_165dee0(s32 module);

}  // namespace pia
}  // namespace nn

// 0x71016617e0
nn::pia::Unk_165e060 Unk_16617e0() {
    nn::pia::Unk_1661a80();
    if (Unk_27fb088) {
        return nn::pia::Unk_165e060Value<0x10c02>();
    }
    Unk_1652a90(6, 0, pead::SafeStringBase<char>("pia lan heap"));
    Unk_27fb088 = true;
    {
        nn::pia::Unk_165e060 result = nn::pia::Unk_165dee0(6);
        if (result.m_Value != 0) {
            return result;
        }
    }
    return nn::pia::Unk_165e060Value<0>();
}

// 0x7101661900
nn::pia::Unk_165e060 Unk_1661900() {
    if (!Unk_27fb088) {
        return nn::pia::Unk_165e060Value<0x10c0c>();
    }
    if (Unk_27fb089) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    Unk_1652bf0(6);
    Unk_27fb089 = true;
    return nn::pia::Unk_165e060Value<0>();
}

// 0x71016619c0
nn::pia::Unk_165e060 Unk_16619c0() {
    if (!Unk_27fb088) {
        return nn::pia::Unk_165e060Value<0x10c0c>();
    }
    if (!Unk_27fb089) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    Unk_1652b90_Result* heap = Unk_1652b90(6);
    if (heap == nullptr) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    heap->vf5();
    Unk_27fb089 = false;
    Unk_1652c30_set();
    return nn::pia::Unk_165e060Value<0>();
}
