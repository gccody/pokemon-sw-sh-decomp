// Scope: common
//
// Starting and ending Pia's session module (0x7101722340-0x7101722590; its other
// functions are generated). The two flags are the file's own: 0 and 1 are all
// they get, so LLVM keeps them as bits (`tbz w8, #0`).
#include <pia/common/SafeStringBase.h>
#include <pia/common/Unk_165e060.h>

struct Unk_1652bd0_Result {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
Unk_1652bd0_Result* Unk_1652bd0();
void Unk_1652a90(s32 module, u32 size, const pead::SafeStringBase<char>& name);
void Unk_1652bf0(s32 module);
void Unk_1652c30_set();

static bool Unk_27fc0a0;  // started
static bool Unk_27fc0a1;  // being set up

namespace nn {
namespace pia {

void Unk_1723af0();
Unk_165e060 Unk_165dee0(s32 module);

}  // namespace pia
}  // namespace nn

// 0x7101722340
nn::pia::Unk_165e060 Unk_1722340() {
    nn::pia::Unk_1723af0();
    if (Unk_27fc0a0) {
        return nn::pia::Unk_165e060Value<0x10c02>();
    }
    Unk_1652a90(0x15, 0, pead::SafeStringBase<char>("pia session heap"));
    Unk_27fc0a0 = true;
    nn::pia::Unk_165dee0(0x15);
    return nn::pia::Unk_165e060Value<0>();
}

// 0x7101722420
nn::pia::Unk_165e060 Unk_1722420() {
    if (!Unk_27fc0a0) {
        return nn::pia::Unk_165e060Value<0x10c0c>();
    }
    if (Unk_27fc0a1) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    Unk_1652bf0(0x15);
    Unk_27fc0a1 = true;
    return nn::pia::Unk_165e060Value<0>();
}

// 0x71017224d0
nn::pia::Unk_165e060 Unk_17224d0() {
    if (!Unk_27fc0a0) {
        return nn::pia::Unk_165e060Value<0x10c0c>();
    }
    if (!Unk_27fc0a1) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    Unk_1652bd0()->vf5();
    Unk_1652c30_set();
    Unk_27fc0a1 = false;
    return nn::pia::Unk_165e060Value<0>();
}
