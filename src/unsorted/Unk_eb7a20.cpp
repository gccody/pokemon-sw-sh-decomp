// Scope: common
//
// The system message view, Unk_23f6218 (contents/common/framework.h), on
// Unk_23f6328 (src/unsorted/Unk_23f6328.h): its slots 8, 14 and 17, which
// four classes on it share (vtables 0x71023bca18, 0x71023ca420,
// 0x71023ff8e0, 0x7102403e60), and the function that sets its mode.
// The generators declare the class's slots without parameters (and
// framework.h not at all), so they're free functions over the view here.
// Placeholder names: rename once the classes are known.
#include "contents/common/framework.h"
#include "unsorted/Unk_f67230.h"

// The view as far as these functions read it: its mode, in Unk_23f6328's
// tail padding.
class Unk_23f6218_Mode : public Unk_23f6218 {
public:
    u32 field_6f4;
};
PKMN_OFFSET_ASSERT(Unk_23f6218_Mode, field_6f4, 0x6f4);

// The messages of a view's slot 17 (two, and five words): what it copies
// on as one struct.
struct Unk_eb8ec0_Messages {
    Unk_239a418* field_0;
    Unk_239a418* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
};
static_assert(sizeof(Unk_eb8ec0_Messages) == 0x38, "Unk_eb8ec0_Messages");

// What a view's slot 17 shows with Unk_eb8930_Params (0x40 bytes): the
// messages and three values it copies on.
struct Unk_eb8ec0_Params {
    Unk_eb8ec0_Messages field_0;
    bool field_38;
    u16 field_3a;
    u16 field_3c;
};
static_assert(sizeof(Unk_eb8ec0_Params) == 0x40, "Unk_eb8ec0_Params");
PKMN_OFFSET_ASSERT(Unk_eb8ec0_Params, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_eb8ec0_Params, field_3c, 0x3c);

// What 0x7100eb8990 shows: slot 17's messages, a style and a kind, a hashed
// name and slot 17's three values, as 0x7100eb8930 makes it by default. Its
// makers' frames (0x80 bytes) hold more than 0x60 bytes: its tail isn't
// known.
struct Unk_eb8990_Params {
    Unk_eb8990_Params()
        : field_0(),
          field_38(0),
          field_40(0x8abaf272a347e952),
          field_48(4),
          field_4c(true),
          field_4e(0xffff),
          field_50(0) {}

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
// 0x7100eb8cb0, after the base's slot 8.
void Unk_eb8cb0(Unk_23f6328* self);
// The parts' functions (0x71014b70f0): sets their state.
void Unk_14b70f0(void* self, u32 state);

// The types 0x71027e0b00 and 0x71027e0af0 (as src/unsorted/types/Unk_eb85d0.cpp
// has them): with their getters inlined, the test of the second is too big
// to inline (0x7100eb85d0).
struct Unk_2441f08 {
    static const Unk_239a418_Type* Unk_GetType();
};
struct Unk_27e0b00 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2441f08::Unk_GetType());
        return &type;
    }
};
struct Unk_2442a00 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27e0b00::Unk_GetType());
        return &type;
    }
};

// 0x7100eb7e10
void Unk_eb7e10(Unk_23f6218* self) {
    self->Unk_23f6328::vf8();
    Unk_eb8cb0(self);
}

// 0x7100eb7e40
void Unk_eb7e40(Unk_23f6218_Mode* self, u32 mode) {
    Unk_239a418& parts = *self->field_5d0.m_ptr;
    self->field_6f4 = mode;
    Unk_239a498& object = parts;
    Unk_239a418* view = Unk_61a530<Unk_2442a00>(&object) ? &parts : nullptr;
    switch (mode) {
        case 1:
            Unk_14b70f0(view, 3);
            break;
        case 2:
            Unk_14b70f0(view, 1);
            break;
        case 3:
            Unk_14b70f0(view, 4);
            break;
        case 4:
            Unk_14b70f0(view, 5);
            break;
        case 5:
            Unk_14b70f0(view, 0);
            break;
        default:
            Unk_14b70f0(view, 2);
            break;
    }
}

// 0x7100eb7ef0
void Unk_eb7ef0(Unk_23f6218_Mode* self,
                const Unk_eb8930_Params& params,
                const Unk_eb8ec0_Params& messages) {
    Unk_eb8990_Params style;
    style.field_4c = messages.field_38;
    style.field_4e = messages.field_3a;
    style.field_50 = messages.field_3c;
    style.field_0 = messages.field_0;
    switch (self->field_6f4) {
        case 1:
        case 2:
            style.field_38 = 2;
            style.field_48 = 2;
            break;
        case 3:
        case 4:
        case 5:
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

// 0x7100eb7fb0
// NON_MATCHING: the stack slots. The original puts the path (the reference
// temporary) above the name, as slot 15 of the option bar does
// (src/unsorted/Unk_eb7390.cpp, which matches); here it goes below it.
void Unk_eb7fb0(Unk_23f6218*, Unk_23f4660_Name& layout, Unk_23f4660_Name& data) {
    Unk_27e15e0_MoveName(layout, Unk_c46830("bin/appli/msg_sys/bin/msg_sys_00_lyt.bin"));
    Unk_27e15e0_MoveName(data, Unk_c46830("bin/appli/msg_sys/bin/uikit_msg_sys_00.bin"));
}
