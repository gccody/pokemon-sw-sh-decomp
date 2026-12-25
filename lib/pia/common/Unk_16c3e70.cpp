// Scope: common
//
// Starting and ending Pia's NEX module (0x71016c3e70-0x71016c4190; its other
// functions are generated). The two flags are the file's own, as the LAN
// module's (Unk_16617e0.cpp).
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

static bool Unk_27fb30c;  // started
static bool Unk_27fb30d;  // being set up

namespace nn {
namespace pia {

void Unk_16c4190();
Unk_165e060 Unk_165dee0(s32 module);

}  // namespace pia
}  // namespace nn

// 0x71016c3e70
nn::pia::Unk_165e060 Unk_16c3e70(u32, u32, u32) {
    nn::pia::Unk_16c4190();
    if (Unk_27fb30c) {
        return nn::pia::Unk_165e060Value<0x10c02>();
    }
    Unk_1652a90(5, 0, pead::SafeStringBase<char>("pia nex heap"));
    Unk_27fb30c = true;
    nn::pia::Unk_165dee0(5);
    return nn::pia::Unk_165e060Value<0>();
}

// 0x71016c3f90
nn::pia::Unk_165e060 Unk_16c3f90() {
    if (!Unk_27fb30c) {
        return nn::pia::Unk_165e060Value<0x10c0c>();
    }
    if (Unk_27fb30d) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    Unk_1652bf0(5);
    Unk_27fb30d = true;
    return nn::pia::Unk_165e060Value<0>();
}

// 0x71016c4040
bool Unk_16c4040_get() {
    return Unk_27fb30c;
}

// 0x71016c4050
nn::pia::Unk_165e060 Unk_16c4050() {
    if (!Unk_27fb30c) {
        return nn::pia::Unk_165e060Value<0x10c0c>();
    }
    if (!Unk_27fb30d) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    Unk_1652b90(5)->vf5();
    Unk_27fb30d = false;
    Unk_1652c30_set();
    return nn::pia::Unk_165e060Value<0>();
}

// 0x71016c4100
bool Unk_16c4100_get() {
    return Unk_27fb30d;
}
