// Scope: common
//
// The view of the battle app's mode (+0x20): whether it's up and neither of two
// of its animations plays, and showing a text in it.
#include <types.h>

#include <nn/os.h>

struct Unk_67be10;
struct Unk_67be10_arg1;
struct Unk_e807f0;
bool Unk_eb6630(void* view, u32 animation);
void Unk_67be10_call(Unk_67be10* dst, const Unk_67be10_arg1* src);
void Unk_93b600(void* view, void* text, void* params);
void Unk_93c170(void* view, u32 place);
void Unk_e807f0_call(Unk_e807f0* view, bool value);

struct Unk_939230_View {
    u8 _0[0x5cc];
    u32 field_5cc;
};
PKMN_OFFSET_ASSERT(Unk_939230_View, field_5cc, 0x5cc);

struct Unk_939230_Self {
    u8 _0[0x20];
    u32 field_20;
    Unk_939230_View* field_28;
    Unk_939230_View* field_30;
    u8 _38[8];
    void* field_40;  // the text
};
PKMN_OFFSET_ASSERT(Unk_939230_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_939230_Self, field_40, 0x40);

// How 0x710093b600 shows the text.
struct Unk_939230_Params {
    union {
        u16 field_0;
        bool field_0b[2];
    };
    u32 field_4;
    u16 field_8;
    bool field_a;
};
PKMN_OFFSET_ASSERT(Unk_939230_Params, field_a, 0xa);

// 0x7100939230
bool Unk_939230(Unk_939230_Self* self) {
    Unk_939230_View** slot;
    switch (self->field_20) {
        case 0:
            slot = &self->field_28;
            break;
        case 1:
            slot = &self->field_30;
            break;
        case 2:
            slot = &self->field_30;
            break;
        case 3:
            slot = &self->field_30;
            break;
        default:
            nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_939230_View* view = *slot;
    bool idle = view->field_5cc == 1;
    idle &= !Unk_eb6630(view, 2);
    idle &= !Unk_eb6630(view, 3);
    return idle;
}

// 0x71009394d0
void Unk_9394d0(Unk_939230_Self* self, void* text, bool on, u32 mode) {
    self->field_20 = mode;
    switch (mode) {
        case 0:
            break;
        case 1:
            Unk_93c170(self->field_30, 0);
            break;
        case 2:
            Unk_93c170(self->field_30, 1);
            break;
        case 3:
            Unk_93c170(self->field_30, 2);
            break;
        default:
            nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_939230_View** slot;
    switch (self->field_20) {
        case 0:
            slot = &self->field_28;
            break;
        case 1:
            slot = &self->field_30;
            break;
        case 2:
            slot = &self->field_30;
            break;
        case 3:
            slot = &self->field_30;
            break;
        default:
            nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_939230_View* view = *slot;
    Unk_67be10_call(static_cast<Unk_67be10*>(self->field_40),
                    static_cast<const Unk_67be10_arg1*>(text));
    Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(view), false);
    Unk_939230_Params params;
    params.field_a = false;
    params.field_4 = 0;
    params.field_0 = 0;
    params.field_0b[1] = on;
    params.field_8 = 0;
    Unk_93b600(view, self->field_40, &params);
}
