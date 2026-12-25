// Scope: common
// nn::pia::local's LdnProtocol: how it starts. What it needs is made the first time.
#include "pia/Unk_24591a8.h"
#include "pia/common/Unk_165e060.h"
#include "pia/common/Unk_17162d0.h"

struct Unk_165af60;
void Unk_165af60_set(Unk_165af60*);  // a constructor
nn::pia::Unk_165e060 Unk_1691e40(void*, u64);

namespace nn {
namespace pia {
class Unk_1652c70 {
public:
    Unk_1652c70();
    virtual ~Unk_1652c70();

    u8 field_8[0x10];
    u16 field_18;
};
PKMN_SIZE_ASSERT(Unk_1652c70, 0x20);

namespace local {
class LocalConnectionStatus {
public:
    LocalConnectionStatus() : field_30(0) {
        LocalConnectionStatus* self = this;
        self->vf2();
    }
    virtual ~LocalConnectionStatus() {}
    virtual void vf2();  // clears it

    u16 field_8;
    Unk_1652c70 field_10;
    Unk_165e060 field_30;
};
PKMN_SIZE_ASSERT(LocalConnectionStatus, 0x40);

class LdnConnectionStatus : public LocalConnectionStatus {
public:
    LdnConnectionStatus() {
        LdnConnectionStatus* self = this;
        self->vf2();
    }
    void vf2() override;

    u8 field_40[0x480];
    s32 field_4c0;
};
PKMN_SIZE_ASSERT(LdnConnectionStatus, 0x4c8);

struct LdnProtocol_Socket {
    LdnProtocol_Socket() { Unk_165af60_set(reinterpret_cast<Unk_165af60*>(this)); }

    u64 field_0[2];
};

struct Unk_167f370_Filter {
    Unk_167f370_Filter() : field_0(0), field_8(5), field_c(0) {
        memset(field_a, 0, sizeof(field_a));
        memset(field_10, 0, sizeof(field_10));
    }

    u64 field_0;
    u16 field_8;
    u8 field_a[2];
    u32 field_c;
    u8 field_10[8];
};
PKMN_SIZE_ASSERT(Unk_167f370_Filter, 0x18);

struct Unk_167f370_Pair {
    Unk_167f370_Pair() : field_0(0), field_8(0) {}

    u64 field_0;
    u64 field_8;
};

struct Unk_167f370_Setting {
    u8 _0[0xc];
    u8 field_c;
    u8 field_d;
};

class LdnProtocol {
public:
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
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual Unk_165e060 vf46(u64 a);

    u8 _8[0x40];
    const Unk_167f370_Setting* field_48;
    u8 _50[0x2b0];
    LdnConnectionStatus* field_300;
    LdnConnectionStatus* field_308;
    LdnConnectionStatus* field_310;
    u8 _318[0x48];
    Unk_167f370_Filter* field_360;
    u8 _368[0xc0];
    Unk_24591a8* field_428;
    u8 _430[0x20];
    Unk_2458af8* field_450;
    Unk_167f370_Pair* field_458;
    Unk_167d6d0_Data* field_460;
    u8 _468[0x1300];
    LdnProtocol_Socket* field_1768;
    u8 _1770[0x6c48];
    u8 field_83b8;
    u8 _83b9[0x83];
    u8 field_843c;
};
PKMN_OFFSET_ASSERT(LdnProtocol, field_48, 0x48);
PKMN_OFFSET_ASSERT(LdnProtocol, field_300, 0x300);
PKMN_OFFSET_ASSERT(LdnProtocol, field_360, 0x360);
PKMN_OFFSET_ASSERT(LdnProtocol, field_428, 0x428);
PKMN_OFFSET_ASSERT(LdnProtocol, field_450, 0x450);
PKMN_OFFSET_ASSERT(LdnProtocol, field_1768, 0x1768);
PKMN_OFFSET_ASSERT(LdnProtocol, field_83b8, 0x83b8);
PKMN_OFFSET_ASSERT(LdnProtocol, field_843c, 0x843c);
}  // namespace local
}  // namespace pia
}  // namespace nn

// 0x710167f370
nn::pia::Unk_165e060 nn::pia::local::LdnProtocol::vf46(u64 a) {
    Unk_1691e40(this, a);
    if (field_308 == nullptr) field_308 = new (Unk_1652bd0()) LdnConnectionStatus();
    if (field_300 == nullptr) field_300 = new (Unk_1652bd0()) LdnConnectionStatus();
    if (field_310 == nullptr) field_310 = new (Unk_1652bd0()) LdnConnectionStatus();
    if (field_360 == nullptr) field_360 = new (Unk_1652bd0()) Unk_167f370_Filter();
    if (field_1768 == nullptr) field_1768 = new (Unk_1652bd0()) LdnProtocol_Socket();
    const Unk_167f370_Setting* setting = field_48;
    field_83b8 = setting->field_c;
    field_428 = new (Unk_1652bd0()) Unk_24591a8();
    field_450 = new (Unk_1652bd0()) Unk_2458af8();
    field_458 = new (Unk_1652bd0()) Unk_167f370_Pair();
    field_460 = new (Unk_1652bd0()) Unk_167d6d0_Data();
    field_843c = setting->field_d;
    return Unk_165e060Value<0>();
}
