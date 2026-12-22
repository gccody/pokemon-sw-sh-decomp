// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn { namespace nex { struct InetAddress; } }
struct nn::nex::InetAddress {
    virtual void vf0();
    virtual void vf1();
    InetAddress(const nn::nex::InetAddress&);
    u8 field_8[0x80];
    u32 field_88;
};
PKMN_OFFSET_ASSERT(nn::nex::InetAddress, field_8, 0x8);
PKMN_OFFSET_ASSERT(nn::nex::InetAddress, field_88, 0x88);
struct Unk_16181b0_Arg1 {
    u64 _0[0x1];
    u8 field_8[0x80];
    u32 field_88;
};
PKMN_OFFSET_ASSERT(Unk_16181b0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16181b0_Arg1, field_88, 0x88);
extern "C" void* memcpy(void*, const void*, unsigned long);

// 0x71016181b0
nn::nex::InetAddress::InetAddress(const nn::nex::InetAddress& a0) {
    memcpy(field_8, reinterpret_cast<const void*>(reinterpret_cast<Unk_16181b0_Arg1*>(const_cast<nn::nex::InetAddress*>(&a0))->field_8), 0x80);
    field_88 = reinterpret_cast<Unk_16181b0_Arg1*>(const_cast<nn::nex::InetAddress*>(&a0))->field_88;
}
