// Scope: common
//
// Unk_23d3008's functions that call Unk_23d3130's (Unk_ba6c40.h): they open
// its TU, and the calls stay calls, so they're written apart from those.
// Placeholder names: rename once the class is known.
#include "contents/comp_organize/source/state/Unk_ba7ac0.h"
#include "unsorted/unk_14b14a0/Unk_2444570.h"

// Placeholders: the signatures are what the calls pass. Unk_e84190 finds a
// node of the layout by its name's hash; Unk_14e1b40 hides the node's tree.
Unk_2444570* Unk_e84190(Unk_23f4760* self, const u64& key);
struct Unk_14e1b40_Self;
void Unk_14e1b40(Unk_14e1b40_Self*);
bool Unk_e83930(Unk_23f4760* self, const u64& key, f32 frame);

// The button's parts (Unk_23d3240_Parts' names): its prefix goes through a
// name made from the copy, not assigned from the string. That's the original's
// frame: the copy's array comes before the name, and the parts' strings share it.
class Unk_23d3008_Parts : public Unk_23d3240_Parts {
public:
    explicit Unk_23d3008_Parts(const Unk_23d3240_Name& prefix) {
        char str[100] = {};
        snprintf(str, sizeof(str), "%s", prefix.field_0);
        field_0 = Unk_23d3240_Name(str);
    }
};

// 0x7100ba5d90
void Unk_23d3008::Unk_ba5d90(const Unk_23d3008_Callable& second,
                             const Unk_23d3008_Callable& third,
                             const Unk_23d3008_Callable& first) {
    Unk_e84190(&field_100, 0xe82c915b1d8e649a)->vf10();
    {
        Unk_23d3008_Parts parts("L_co_r_button_00");
        u64 pane = parts.Pane("T_00");
        u64 key = 0xce898cc959013223;  // a hashed name (its string isn't in the executable)
        Unk_ba7840(reinterpret_cast<u64>(&pane), &key);
    }
    field_5e0 = first;
    field_660 = second;
    field_6e0 = third;
    Unk_e83930(&field_100, 0x3ac4740992e97e9c, 0.0f);
}

// 0x7100ba60d0
void Unk_23d3008::Unk_ba60d0(const Unk_23d3008_Callable& first) {
    Unk_14e1b40(reinterpret_cast<Unk_14e1b40_Self*>(Unk_e84190(&field_100, 0xe82c915b1d8e649a)));
    Unk_ba7290(false);
    field_5e0 = first;
    Unk_e83930(&field_100, 0x3ac4740992e97e9c, 1.0f);
}

// 0x7100ba61a0
void Unk_23d3008::Unk_ba61a0(const Unk_23d3008_Callable& second,
                             const Unk_23d3008_Callable& first) {
    Unk_e84190(&field_100, 0xe82c915b1d8e649a)->vf10();
    {
        Unk_23d3008_Parts parts("L_co_r_button_00");
        u64 pane = parts.Pane("T_00");
        u64 key = 0x8299216b33b246f5;  // a hashed name (its string isn't in the executable)
        Unk_ba7840(reinterpret_cast<u64>(&pane), &key);
    }
    field_5e0 = first;
    field_660 = second;
    Unk_e83930(&field_100, 0x3ac4740992e97e9c, 2.0f);
}

// 0x7100ba64a0 (slot 10): runs the second callable for one key.
void Unk_ba64a0(Unk_23d3008* self, u64, u64 key) {
    if (key == 0x03821e21a1273824 && self->field_660.field_0.field_0 != nullptr)
        self->field_660.field_0.field_0(self->field_660.field_20);
}

// 0x7100ba6770
void Unk_23d3008::vf17() {
    Unk_23d3240_Parts parts{};
    {
        u64 pane = parts.Pane("T_co_r_title_00");
        u64 key = 0xce898bc959013070;  // a hashed name (its string isn't in the executable)
        Unk_ba7840(reinterpret_cast<u64>(&pane), &key);
    }
    {
        u64 pane = parts.Pane("T_co_r_wait_00");
        u64 key = 0xaf8a9f7768792706;  // a hashed name (its string isn't in the executable)
        Unk_ba7840(reinterpret_cast<u64>(&pane), &key);
    }
}
