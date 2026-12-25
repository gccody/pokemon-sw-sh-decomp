#pragma once
// What nn::pia::local keeps of an LDN network: its description, the setting to create one, and
// the data that go with it.
#include <string.h>
#include <types.h>

// RTTI: N2nn3pia5local21LdnNetworkDescriptionE
class Unk_24591a8 {
public:
    Unk_24591a8() { memset(field_8, 0, sizeof(field_8)); }
    virtual void vf0();

    u8 field_8[0x480];
};
PKMN_SIZE_ASSERT(Unk_24591a8, 0x488);

// RTTI: N2nn3pia5local23LdnCreateNetworkSettingE
class Unk_2458af8 {
public:
    Unk_2458af8() : field_8(0), field_10(0), field_54(0), field_1d8(0), field_1dc(0), field_1dd(0) {
        memset(field_14, 0, sizeof(field_14));
        memset(field_55, 0, sizeof(field_55));
    }
    virtual void vf0();

    u64 field_8;
    u32 field_10;
    u8 field_14[0x40];
    u8 field_54;
    u8 field_55[0x180];
    u32 field_1d8;
    u8 field_1dc;
    u8 field_1dd;
};
PKMN_OFFSET_ASSERT(Unk_2458af8, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_2458af8, field_1d8, 0x1d8);
PKMN_SIZE_ASSERT(Unk_2458af8, 0x1e0);

struct Unk_167d6d0_Data {
    Unk_167d6d0_Data() : field_0(0), field_8(0), field_4c(0) { memset(field_c, 0, sizeof(field_c)); }

    u64 field_0;
    u32 field_8;
    u8 field_c[0x40];
    u8 field_4c;
};
PKMN_OFFSET_ASSERT(Unk_167d6d0_Data, field_4c, 0x4c);
PKMN_SIZE_ASSERT(Unk_167d6d0_Data, 0x50);
