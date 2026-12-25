// Scope: common
#include <types.h>

struct Unk_6811a0_State {
    u8 _0[0x50];
};
PKMN_SIZE_ASSERT(Unk_6811a0_State, 0x50);

void Unk_680610(void*, f32);
void Unk_681290(Unk_6811a0_State*, f32);

struct Unk_680580_List {
    Unk_6811a0_State* begin() const { return field_8; }
    Unk_6811a0_State* end() const { return field_10; }

    u8 _0[8];
    Unk_6811a0_State* field_8;
    Unk_6811a0_State* field_10;
};

struct Unk_680580_Self {
    Unk_680580_List field_0;
    u8 _18[0x18];
    Unk_680580_List field_30;
    u8 _48[0x50];
    f32 field_98;
};
PKMN_OFFSET_ASSERT(Unk_680580_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_680580_Self, field_98, 0x98);

// 0x7100680580
void Unk_680580(void* a0, f32 a1) {
    Unk_680580_Self* self = static_cast<Unk_680580_Self*>(a0);
    Unk_680610(self, self->field_98);
    self->field_98 = a1;
    for (Unk_6811a0_State& state : self->field_30)
        Unk_681290(&state, a1);
    for (Unk_6811a0_State& state : self->field_0)
        Unk_681290(&state, a1);
}
