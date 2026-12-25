// Scope: common
//
// Starting and ending Pia's local (LDN) module (0x710167bb30-0x710167bdf0; its
// other functions are generated). The two flags are the file's own, as the LAN
// module's (Unk_16617e0.cpp).
#include <pia/common/SafeStringBase.h>
#include <pia/common/Unk_165e060.h>

struct Unk_16524a0;
struct Unk_1652bd0_Result {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
bool Unk_16524a0_get();
void Unk_1652a90(s32 module, u32 size, const pead::SafeStringBase<char>& name);
void Unk_1652b20(s32 module);
void* Unk_1652bd0();
void Unk_1652bf0(s32 module);
void Unk_1652c30_set();

static bool Unk_27fb0a0;  // started
static bool Unk_27fb0a1;  // being set up

namespace nn {
namespace pia {

void Unk_167bdf0();
Unk_165e060 Unk_165dee0(s32 module);

}  // namespace pia
}  // namespace nn

nn::pia::Unk_165e060 Unk_167bc70();

// 0x710167bb30
nn::pia::Unk_165e060 Unk_167bb30() {
    nn::pia::Unk_167bdf0();
    if (!Unk_16524a0_get()) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    if (Unk_27fb0a0) {
        return nn::pia::Unk_165e060Value<0x10c02>();
    }
    Unk_1652a90(7, 0, pead::SafeStringBase<char>("pia local heap"));
    Unk_27fb0a0 = true;
    nn::pia::Unk_165dee0(7);
    return nn::pia::Unk_165e060Value<0>();
}

// 0x710167bc10
void Unk_167bc10() {
    if (!Unk_27fb0a0) {
        return;
    }
    if (Unk_27fb0a1) {
        Unk_167bc70();
    }
    Unk_1652b20(7);
    Unk_27fb0a0 = false;
    nn::pia::Unk_165dfb0(7);
}

// 0x710167bc70
nn::pia::Unk_165e060 Unk_167bc70() {
    if (!Unk_27fb0a0) {
        return nn::pia::Unk_165e060Value<0x10c0c>();
    }
    if (!Unk_27fb0a1) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    static_cast<Unk_1652bd0_Result*>(Unk_1652bd0())->vf5();
    Unk_1652c30_set();
    Unk_27fb0a1 = false;
    return nn::pia::Unk_165e060Value<0>();
}

// 0x710167bd20
bool Unk_167bd20_get() {
    return Unk_27fb0a0;
}

// 0x710167bd30
nn::pia::Unk_165e060 Unk_167bd30() {
    if (!Unk_27fb0a0) {
        return nn::pia::Unk_165e060Value<0x10c0c>();
    }
    if (Unk_27fb0a1) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    Unk_27fb0a1 = true;
    Unk_1652bf0(7);
    return nn::pia::Unk_165e060Value<0>();
}

// 0x710167bde0
bool Unk_167bde0_get() {
    return Unk_27fb0a1;
}
