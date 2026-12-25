// Scope: common
#include <types.h>

struct Unk_1655190; 
struct Unk_1655080 { Unk_1655080(); void Unk_1655110(); u32 m_State; u8 _4[0x2c]; };
u32 Unk_1655190_update(Unk_1655190*);
struct Unk_1676830_Self { u8 _0[0xd80]; u8 field_d80; bool field_d81; u8 _d82[6]; Unk_1655080 field_d88; };
PKMN_OFFSET_ASSERT(Unk_1676830_Self, field_d80, 0xd80);
PKMN_OFFSET_ASSERT(Unk_1676830_Self, field_d88, 0xd88);

// 0x7101676830
bool Unk_1676830(void* a0, u8 kind) {
    Unk_1676830_Self* self = static_cast<Unk_1676830_Self*>(a0);
    if (static_cast<u8>(kind) != 1 && static_cast<u8>(kind) != 2) {
        return false;
    }
    if (self->field_d88.m_State == 1) {
        return false;
    }
    self->field_d81 = true;
    self->field_d80 = kind;
    self->field_d88.Unk_1655110();
    Unk_1655190_update(reinterpret_cast<Unk_1655190*>(&self->field_d88));
    return true;
}
