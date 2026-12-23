// Scope: common
#include "contents/common/framework.h"
#include "unsorted/Unk_f67230.h"

// The view as far as these functions read it: its mode, in Unk_23f6328's
// tail padding.
class Unk_23f6218_Mode : public Unk_23f6218 {
public:
    u32 field_6f4;
};
PKMN_OFFSET_ASSERT(Unk_23f6218_Mode, field_6f4, 0x6f4);

// What 0x7100eb8990 shows: slot 17's messages, a style and a kind, a hashed
// name and slot 17's three values, as 0x7100eb8930 makes it by default. Its
// makers' frames (0x80 bytes) hold more than 0x60 bytes: its tail isn't
// known.
struct alignas(16) Unk_eb8990_Params {
    Unk_eb8990_Params() : field_4e(0xffff), field_50(0) {
        field_0 = Unk_eb8ec0_Messages();
        field_38 = 0;
        field_40 = 0x8abaf272a347e952;
        field_48 = 4;
        field_4c = true;
    }
    Unk_eb8ec0_Messages field_0;
    u32 field_38;
    u64 field_40;
    u32 field_48;
    bool field_4c;
    u16 field_4e;
    u16 field_50;
    u8 _52[0x70 - 0x52];
};
static_assert(sizeof(Unk_eb8990_Params) == 0x70, "Unk_eb8990_Params");
PKMN_OFFSET_ASSERT(Unk_eb8990_Params, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_eb8990_Params, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_eb8990_Params, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_eb8990_Params, field_50, 0x50);

// 0x7100eb8990: shows the message.
void Unk_eb8990(Unk_23f6328* self, const Unk_eb8930_Params& params, const Unk_eb8990_Params& style);

// 0x7100ec0430
void Unk_ec0430(Unk_23f6218_Mode* self,
                const Unk_eb8930_Params& params,
                const Unk_eb8ec0_Params& messages) {
    Unk_eb8990_Params style;
    style.field_4c = messages.field_38;
    style.field_0 = messages.field_0;
    switch (self->field_6f4) {
        case 1:
        case 2:
        case 6:
        case 7:
        case 8:
        case 12:
        case 13:
        case 14:
            style.field_38 = 2;
            style.field_48 = 2;
            break;
        case 3:
        case 4:
        case 5:
        case 9:
        case 10:
        case 11:
        case 15:
        case 16:
        case 17:
            style.field_38 = 4;
            style.field_48 = 0;
            break;
        default:
            style.field_38 = 2;
            style.field_48 = 2;
            break;
    }
    Unk_eb8990(self, params, style);
}
