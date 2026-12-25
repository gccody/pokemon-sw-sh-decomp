// Scope: common
// nn::pia::nex::NexSessionSearchCriteria (RTTI N2nn3pia3nex24NexSessionSearchCriteriaE), derived
// from session::SessionSearchCriteria: its constructor and vf3, which resets it. Member names
// are placeholders; it keeps the same strings and times as NexCreateSessionSetting
// (lib/pia/common/Unk_16c41a0.cpp), and up to 100 values for each of the six attributes.
#include <string.h>

#include "pia/SessionSearchCriteria.h"
#include "pia/common/Unk_16d34e0.h"

namespace nn {
namespace pia {

// common::InetAddress
class Unk_1652c70 {
public:
    Unk_1652c70();
    virtual ~Unk_1652c70();

    void Unk_16538d0();  // clears it

    u8 field_8[0x10];
    u16 field_18;
};
PKMN_SIZE_ASSERT(Unk_1652c70, 0x20);

namespace nex {

class NexSessionSearchCriteria : public session::SessionSearchCriteria {
public:
    // A time and what it's for.
    struct Period {
        Period() : field_0(0), field_8(0) {}
        void Unk_Clear() {
            field_0 = 0;
            field_8 = 0;
        }

        u64 field_0;
        u32 field_8;
    };

    // Two bounds, none at first.
    struct Bounds {
        Bounds() : field_0(0xffffffff), field_4(0xffffffff) {}

        u32 field_0;
        u32 field_4;
    };

    NexSessionSearchCriteria();
    ~NexSessionSearchCriteria() override;

    void vf3() override;
    void vf4() override;

    // Forgets an attribute's values.
    void Unk_ClearAttribute(u32 i) {
        memset(field_1c[i], 0, sizeof(field_1c[i]));
        field_97c[i] = 0;
        field_994[i] = 0;
        field_9ac[i] = 0;
        field_9c4[i] = false;
    }

    u32 field_14;
    u32 field_18;
    u32 field_1c[6][100];  // the attributes' values
    u32 field_97c[6];      // how many
    u32 field_994[6];      // the least
    u32 field_9ac[6];      // the most
    bool field_9c4[6];     // whether it's a range
    bool field_9ca;
    bool field_9cb;
    u32 field_9cc;
    u32 field_9d0;
    u32 field_9d4;
    u32 field_9d8;
    u32 field_9dc;
    common::FixedString<2> field_9e0;
    bool field_a08;
    Unk_1652c70 field_a10;
    u32 field_a30;
    Bounds field_a34;
    bool field_a3c;
    bool field_a3d;
    common::FixedString<8> field_a40[3];
    Period field_b00[3];
    common::FixedString<8> field_b30;
    common::FixedString<64> field_b70;
    common::FixedString<32> field_c90;
    u32 field_d30;
};
PKMN_OFFSET_ASSERT(NexSessionSearchCriteria, field_14, 0x14);
PKMN_OFFSET_ASSERT(NexSessionSearchCriteria, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(NexSessionSearchCriteria, field_97c, 0x97c);
PKMN_OFFSET_ASSERT(NexSessionSearchCriteria, field_9ca, 0x9ca);
PKMN_OFFSET_ASSERT(NexSessionSearchCriteria, field_9e0, 0x9e0);
PKMN_OFFSET_ASSERT(NexSessionSearchCriteria, field_a08, 0xa08);
PKMN_OFFSET_ASSERT(NexSessionSearchCriteria, field_a10, 0xa10);
PKMN_OFFSET_ASSERT(NexSessionSearchCriteria, field_a34, 0xa34);
PKMN_OFFSET_ASSERT(NexSessionSearchCriteria, field_a3c, 0xa3c);
PKMN_OFFSET_ASSERT(NexSessionSearchCriteria, field_a40, 0xa40);
PKMN_OFFSET_ASSERT(NexSessionSearchCriteria, field_b00, 0xb00);
PKMN_OFFSET_ASSERT(NexSessionSearchCriteria, field_b30, 0xb30);
PKMN_OFFSET_ASSERT(NexSessionSearchCriteria, field_c90, 0xc90);
PKMN_OFFSET_ASSERT(NexSessionSearchCriteria, field_d30, 0xd30);

// NON_MATCHING: the same stores, but clang joins those that clear the first string otherwise.
// 0x7101713e80
NexSessionSearchCriteria::NexSessionSearchCriteria()
    : field_14(0), field_18(0), field_9ca(true), field_9cb(true), field_9cc(0), field_9d0(0),
      field_9d4(0), field_9d8(0), field_9dc(0), field_a08(false), field_a30(0),
      field_a3c(true), field_a3d(true),
      field_d30(0) {
    field_a10.Unk_16538d0();
    field_c90.vf3();
    for (u32 i = 0; i < 3; i++) {
        field_a40[i].Unk_Clear();
        field_b00[i].Unk_Clear();
    }
    field_b30.Unk_Clear();
    field_b70.Unk_Clear();
    for (u32 i = 0; i < 6; i++) {
        Unk_ClearAttribute(i);
    }
    field_8 = 0xffffffff;
    field_c = 100;
    field_9e0.vf3();
}

// 0x7101714320
void NexSessionSearchCriteria::vf3() {
    SessionSearchCriteria::vf3();
    field_14 = 0;
    field_18 = 0;
    field_9ca = true;
    field_9cb = true;
    field_9cc = 0;
    field_9d0 = 0;
    field_9d4 = 0;
    field_9d8 = 0;
    field_9dc = 0;
    field_a08 = false;
    field_a30 = 0;
    field_a34 = Bounds();
    field_a3c = true;
    field_a3d = true;
    field_a10.Unk_16538d0();
    field_c90.vf3();
    field_d30 = 0;
    for (u32 i = 0; i < 3; i++) {
        field_a40[i].Unk_Clear();
        field_b00[i].Unk_Clear();
    }
    field_b30.Unk_Clear();
    field_b70.Unk_Clear();
    for (u32 i = 0; i < 6; i++) {
        Unk_ClearAttribute(i);
    }
    field_8 = 0xffffffff;
    field_c = 100;
    field_9e0.vf3();
}

}  // namespace nex
}  // namespace pia
}  // namespace nn
