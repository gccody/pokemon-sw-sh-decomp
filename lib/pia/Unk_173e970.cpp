// Scope: common
// Pia's transport: a table of 32 messages with their headers, and a table of flags per station;
// this clears it.
#include <string.h>
#include <types.h>

extern u32 Unk_1f452f4;

struct Unk_2460840 {  // ProtocolMessageAccessor::Header
    Unk_2460840() {}
    virtual ~Unk_2460840();
    u8 _8[0x18];
};
PKMN_SIZE_ASSERT(Unk_2460840, 0x20);

struct Unk_173e970_Message {
    bool field_0;
    u64 field_8;
    Unk_2460840 field_10;
};
PKMN_SIZE_ASSERT(Unk_173e970_Message, 0x30);

struct Unk_173e970_Self {
    Unk_173e970_Self();

    Unk_173e970_Message field_0[32];
    bool field_600;
    bool field_601;
    u8 _602[0x5a6];
    u32 field_ba8;
    u64 field_bb0;
    u32 field_bb8;
    u8 field_bbc[1];
    bool field_bbd;
    bool field_bbe;
    u32 field_bc0[0xf8];
    u32 field_fa0;
    bool field_fa4;
};
PKMN_OFFSET_ASSERT(Unk_173e970_Self, field_ba8, 0xba8);
PKMN_OFFSET_ASSERT(Unk_173e970_Self, field_bbc, 0xbbc);
PKMN_OFFSET_ASSERT(Unk_173e970_Self, field_bc0, 0xbc0);
PKMN_OFFSET_ASSERT(Unk_173e970_Self, field_fa0, 0xfa0);

// 0x710173e970
Unk_173e970_Self::Unk_173e970_Self()
    : field_600(false), field_601(false) {
    for (u32 i = 0; i < 32; i++) {
        field_0[i].field_0 = false;
        field_0[i].field_8 = 0;
    }
    field_ba8 = 0;
    field_bb0 = 0;
    field_bb8 = Unk_1f452f4;
    field_bbd = false;
    field_bbe = false;
    field_fa0 = 0;
    field_fa4 = false;
    memset(field_bbc, 0, sizeof(field_bbc));
    memset(field_bc0, 0, sizeof(field_bc0));
}
