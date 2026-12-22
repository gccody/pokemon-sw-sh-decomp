// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

namespace nn { struct Result; }
namespace nn { namespace pia { struct Unk_1652c70; } }
namespace nn { namespace pia { namespace local { struct LdnProtocol; } } }
struct Unk_16806c0_Arg1 {
    u64 _0[0x1];
    u16 field_8;
    u8 _a[0x6];
    u8 field_10[0x20];
    u8 field_30[0x10];
    u8 field_40[0x8];
};
PKMN_OFFSET_ASSERT(Unk_16806c0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16806c0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_16806c0_Arg1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_16806c0_Arg1, field_40, 0x40);
struct nn::pia::Unk_1652c70 {
    void operator=(const nn::pia::Unk_1652c70&);
};
struct Unk_16806c0_Arg2 {
    u64 _0[0x1];
    u16 field_8;
    u8 _a[0x6];
    u8 field_10[0x20];
    u8 field_30[0x10];
    u8 field_40[0x8];
};
PKMN_OFFSET_ASSERT(Unk_16806c0_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16806c0_Arg2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_16806c0_Arg2, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_16806c0_Arg2, field_40, 0x40);
struct Unk_16807c0_Local18 {
    u32 field_0;
    u8 _4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_16807c0_Local18, field_0, 0x0);
struct Unk_16807c0_Return;
struct nn::pia::local::LdnProtocol {
    Unk_16807c0_Return Unk_167fab0(const nn::Result&);
};
struct Unk_16807c0_Return {
    Unk_16807c0_Return() {}
    Unk_16807c0_Return(const Unk_16807c0_Return&);
};
extern "C" void* memcpy(void*, const void*, unsigned long);
namespace nn { namespace ldn { nn::pia::local::LdnProtocol* OpenAccessPoint(); }}

// 0x71016806c0
void Unk_16806c0(void*, void* a1, void* a2) {
    Unk_16806c0_Arg1* p1_ = static_cast<Unk_16806c0_Arg1*>(a1);
    Unk_16806c0_Arg2* p2_ = static_cast<Unk_16806c0_Arg2*>(a2);
    nn::pia::Unk_1652c70* p0 = reinterpret_cast<nn::pia::Unk_1652c70*>(p1_->field_10);
    p1_->field_8 = p2_->field_8;
    *p0 = *reinterpret_cast<nn::pia::Unk_1652c70*>(p2_->field_10);
    nn::pia::Unk_165e060* p1 = reinterpret_cast<nn::pia::Unk_165e060*>(p1_->field_30);
    *p1 = *reinterpret_cast<nn::pia::Unk_165e060*>(p2_->field_30);
    memcpy(p1_->field_40, reinterpret_cast<const void*>(p2_->field_40), 0x484);
}

// 0x71016807c0
Unk_16807c0_Return Unk_16807c0(u64) {
    nn::pia::local::LdnProtocol* r0 = nn::ldn::OpenAccessPoint();
    Unk_16807c0_Local18 l0;
    l0.field_0 = static_cast<u32>(reinterpret_cast<u64>(r0));
    return r0->Unk_167fab0(*reinterpret_cast<nn::Result*>(&l0));
}
