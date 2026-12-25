// Scope: common
//
// Follows what +0x80 (a view) says was chosen; whether the state is over.
#include <types.h>

struct Unk_149dd90;
void Unk_149ddb0(void* view);
void Unk_149dbc0(void* view);
void Unk_149dd90_call(const Unk_149dd90* view);
void Unk_149dc20(void* view);
void Unk_149dce0(void* view);
void Unk_14bf9c0(void* a0, u32 a1);

struct Unk_1490580_View {
    u8 _0[0x5cc];
    u32 field_5cc;
};
PKMN_OFFSET_ASSERT(Unk_1490580_View, field_5cc, 0x5cc);

struct Unk_1490580_Self {
    u8 _0[0x78];
    void* field_78;
    Unk_1490580_View* field_80;
    u8 _88[0x8];
    u32 field_90;
};
PKMN_OFFSET_ASSERT(Unk_1490580_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1490580_Self, field_90, 0x90);

// 0x7101490580
bool Unk_1490580(Unk_1490580_Self* self) {
    self->field_90 = self->field_80->field_5cc;
    switch (self->field_90) {
        case 4:
            Unk_14bf9c0(self->field_78, 3);
            // fall through
        case 1:
            Unk_149dce0(self->field_80);
            return true;
        case 2:
            Unk_149ddb0(self->field_80);
            Unk_149dbc0(self->field_80);
            return false;
        case 3:
            Unk_149dd90_call(reinterpret_cast<const Unk_149dd90*>(self->field_80));
            Unk_149dc20(self->field_80);
            break;
    }
    return false;
}
