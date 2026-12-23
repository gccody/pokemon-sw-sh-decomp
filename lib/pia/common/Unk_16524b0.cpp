// Scope: common
//
// Starting and ending Pia itself (0x71016524b0-0x71016528c0; its other functions
// are generated). The flags are the file's own: 0 and 1 are all they get, so
// LLVM keeps them as bits (`tbz w8, #0`).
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

struct Unk_16524b0_arg0 {  // the memory to use
    u64 field_0;
    u32 field_8;
};

struct Unk_27fa8b8_type {
    u8 _0[0x24];
    u32 field_24;
    u8 _28[0x10];
    u64 field_38;
    u16 field_40;
    u8 field_42;
};
PKMN_OFFSET_ASSERT(Unk_27fa8b8_type, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_27fa8b8_type, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_27fa8b8_type, field_42, 0x42);

extern Unk_27fa8b8_type Unk_27fa8b8;
extern u8 Unk_27fac38;
extern void* Unk_27fa888;
extern u8 Unk_2456b28 __attribute__((visibility("hidden")));

void Unk_1652a50_call();
void Unk_1652b20(s32 module);
void Unk_16529a0(u64 memory, u32 size);
nn::pia::Unk_165e060 Unk_1653f70();
void Unk_1654090();
nn::pia::Unk_165e060 Unk_1657440();
void Unk_1657540();
void Unk_1657610(void* self);
void Unk_1657630(void* self);
void Unk_16577b0();
void Unk_1658230(void* self);
void Unk_1659e40(void* self);
void Unk_165c910();
void Unk_165d780();
void Unk_1716580(void* arg0);

static bool Unk_27f9cb0;  // started
static bool Unk_27f9cb1;  // was started before
static bool Unk_27f9cb2;  // being set up
static u8* Unk_27f9cb8;
static u8 Unk_27f9cc0[0x18];

namespace nn {
namespace pia {

void Unk_1652980();
void Unk_165ded0();
Unk_165e060 Unk_165dee0(s32 module);

}  // namespace pia
}  // namespace nn

nn::pia::Unk_165e060 Unk_1652720();

// 0x71016524b0
nn::pia::Unk_165e060 Unk_16524b0(void* arg0) {
    Unk_16524b0_arg0* setting = static_cast<Unk_16524b0_arg0*>(arg0);
    nn::pia::Unk_165ded0();
    nn::pia::Unk_1652980();
    u64 memory = setting->field_0;
    if (memory == 0) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    if (setting->field_8 == 0) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    if ((memory & 7) != 0) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    if (Unk_27f9cb0) {
        return nn::pia::Unk_165e060Value<0x10c02>();
    }
    if (!Unk_27f9cb1) {
        Unk_1658230(&Unk_27fa8b8);
        Unk_1659e40(&Unk_27fac38);
        Unk_27f9cb1 = true;
    } else {
        u64 v0 = Unk_27fa8b8.field_38;
        u16 v1 = Unk_27fa8b8.field_40;
        u8 v2 = Unk_27fa8b8.field_42;
        Unk_1658230(&Unk_27fa8b8);
        Unk_1659e40(&Unk_27fac38);
        Unk_27fa8b8.field_38 = v0;
        Unk_27fa8b8.field_40 = v1;
        Unk_27fa8b8.field_42 = v2;
    }
    Unk_16529a0(setting->field_0, setting->field_8);
    Unk_27fa8b8.field_24 = setting->field_8;
    Unk_1652a90(2, 0, pead::SafeStringBase<char>("pia common heap"));
    Unk_1657610(Unk_27f9cc0);
    Unk_27f9cb8 = Unk_27f9cc0;
    Unk_27fa888 = Unk_27f9cc0;
    Unk_1716580(&Unk_2456b28);
    Unk_27f9cb0 = true;
    nn::pia::Unk_165dee0(2);
    return nn::pia::Unk_165e060Value<0>();
}

// 0x7101652670
void Unk_1652670() {
    if (!Unk_27f9cb0) {
        return;
    }
    if (Unk_27f9cb2) {
        Unk_1652720();
    }
    Unk_1716580(nullptr);
    Unk_16577b0();
    Unk_165d780();
    Unk_165c910();
    Unk_1654090();
    Unk_1657540();
    if (Unk_27fa888 == Unk_27f9cb8) {
        Unk_27fa888 = nullptr;
    }
    Unk_1657630(Unk_27f9cb8);
    Unk_27f9cb8 = nullptr;
    Unk_1652b20(2);
    Unk_1652a50_call();
    Unk_27f9cb0 = false;
    nn::pia::Unk_165dfb0(2);
}

// 0x7101652720
nn::pia::Unk_165e060 Unk_1652720() {
    if (!Unk_27f9cb0) {
        return nn::pia::Unk_165e060Value<0x10c0c>();
    }
    if (!Unk_27f9cb2) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    Unk_1652bd0()->vf5();
    Unk_1652c30_set();
    Unk_27f9cb2 = false;
    return nn::pia::Unk_165e060Value<0>();
}

// 0x71016527d0
nn::pia::Unk_165e060 Unk_16527d0() {
    if (!Unk_27f9cb0) {
        return nn::pia::Unk_165e060Value<0x10c0c>();
    }
    if (Unk_27f9cb2) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    Unk_1652bf0(2);
    Unk_27f9cb2 = true;
    {
        nn::pia::Unk_165e060 result(0);
        result = Unk_1657440();
        result = Unk_1653f70();
    }
    return nn::pia::Unk_165e060Value<0>();
}
