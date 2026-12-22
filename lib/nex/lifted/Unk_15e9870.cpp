// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

namespace nn { namespace nex { struct InetAddress; } }
namespace nn { namespace nex { struct StationURL; } }
struct nn::nex::StationURL {
    virtual void vf0();
    virtual void vf1();
    StationURL(const nn::nex::StationURL&);
    nn::nex::InetAddress* field_8;
    u8 _10[0x8];
    void* field_18;
    u64 field_20;
    u64 field_28;
    void* field_30;
    u64 field_38;
    u64 field_40;
    void* field_48;
    u64 field_50;
    u64 field_58;
    u64 field_60;
    u16 field_68;
    bool field_6a;
};
PKMN_OFFSET_ASSERT(nn::nex::StationURL, field_8, 0x8);
PKMN_OFFSET_ASSERT(nn::nex::StationURL, field_18, 0x18);
PKMN_OFFSET_ASSERT(nn::nex::StationURL, field_20, 0x20);
PKMN_OFFSET_ASSERT(nn::nex::StationURL, field_28, 0x28);
PKMN_OFFSET_ASSERT(nn::nex::StationURL, field_30, 0x30);
PKMN_OFFSET_ASSERT(nn::nex::StationURL, field_38, 0x38);
PKMN_OFFSET_ASSERT(nn::nex::StationURL, field_40, 0x40);
PKMN_OFFSET_ASSERT(nn::nex::StationURL, field_48, 0x48);
PKMN_OFFSET_ASSERT(nn::nex::StationURL, field_50, 0x50);
PKMN_OFFSET_ASSERT(nn::nex::StationURL, field_58, 0x58);
PKMN_OFFSET_ASSERT(nn::nex::StationURL, field_60, 0x60);
PKMN_OFFSET_ASSERT(nn::nex::StationURL, field_68, 0x68);
PKMN_OFFSET_ASSERT(nn::nex::StationURL, field_6a, 0x6a);
struct nn::nex::InetAddress {
    InetAddress();
};
nn::nex::InetAddress* Unk_15b6dc0(u64);
void Unk_15e9900(void*, void*);

// 0x71015e9870
nn::nex::StationURL::StationURL(const nn::nex::StationURL& a0) {
    field_20 = 0;
    field_18 = &field_20;
    field_38 = 0;
    field_28 = 0;
    field_30 = &field_38;
    field_50 = 0;
    field_40 = 0;
    field_48 = &field_50;
    field_58 = 0;
    field_60 = 0;
    field_68 = 1;
    field_6a = false;
    nn::nex::InetAddress* r0 = Unk_15b6dc0(0x90);
    if (r0 != nullptr) {
        new (r0) nn::nex::InetAddress();
    }
    field_8 = r0;
    Unk_15e9900(this, const_cast<nn::nex::StationURL*>(&a0));
}
