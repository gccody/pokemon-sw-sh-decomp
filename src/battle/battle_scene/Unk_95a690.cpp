// Scope: common
//
// Steps the battle scene through showing a move: what comes before it, the move itself with its
// pokemon's special ways, and what comes after. Placeholder names: rename once the classes are
// known.
#include "battle/battle_scene/Unk_23c4ef0_Owner.h"

struct Unk_7eef40;
u32 Unk_7eef40_getField70(const Unk_7eef40* poke);
u32 Unk_780e60(u32 move);
bool Unk_780ec0(u32 move);
bool Unk_950e60(void* self);
void Unk_958780(void* self, u32 from, u32 to, u64 arg3);
bool Unk_9585b0(void* self);
void Unk_95a2a0(void* self, u32 effect, bool arg2);
void Unk_95a430(void* self);
void Unk_95aa90(void* self, u32 arg1);
void Unk_97efb0(Unk_23c4ef0_Poke* poke, bool arg1);
void Unk_9bbed0(void* self, u32 arg1);
void Unk_9bc580(void* self);

// The view system's members from +0x16f0, as this uses them.
struct Unk_95a690_Self {
    void Unk_Reset() {
        for (u32& pos : field_1704)
            pos = 0xff;
        field_16fc = 0xff;
        field_1700 = 0xff;
        field_1724 = 0xff;
        for (u32& type : field_1740)
            type = 4;
        field_1731 = false;
        field_1732 = false;
        field_1733 = false;
    }

    u8 _0[0xa0];
    u32 field_a0;  // a sequence is playing
    u8 _a4[0x608 - 0xa4];
    void* field_608;
    u8 _610[0x16f0 - 0x610];
    u32 field_16f0;  // the step
    u8 _16f4[0x16fc - 0x16f4];
    u32 field_16fc;
    u32 field_1700;
    u32 field_1704[8];
    u32 field_1724;
    u8 _1728[0x1730 - 0x1728];
    bool field_1730;
    bool field_1731;
    bool field_1732;
    bool field_1733;
    u8 _1734[0x1738 - 0x1734];
    u32 field_1738;
    bool field_173c;
    u8 _173d[0x1740 - 0x173d];
    u32 field_1740[4];
    u8 field_1750;
    u8 field_1751;
    u8 _1752[0x1754 - 0x1752];
    u32 field_1754;  // the move
    u32 field_1758;
    u8 _175c[0x1760 - 0x175c];
    u32 field_1760;
    bool field_1764;
    u8 _1765[0x176f - 0x1765];
    bool field_176f;
};
PKMN_OFFSET_ASSERT(Unk_95a690_Self, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_95a690_Self, field_16f0, 0x16f0);
PKMN_OFFSET_ASSERT(Unk_95a690_Self, field_1724, 0x1724);
PKMN_OFFSET_ASSERT(Unk_95a690_Self, field_1730, 0x1730);
PKMN_OFFSET_ASSERT(Unk_95a690_Self, field_1740, 0x1740);
PKMN_OFFSET_ASSERT(Unk_95a690_Self, field_1754, 0x1754);
PKMN_OFFSET_ASSERT(Unk_95a690_Self, field_1764, 0x1764);
PKMN_OFFSET_ASSERT(Unk_95a690_Self, field_176f, 0x176f);

struct Unk_95a690_Poke {
    u8 _0[0x4a8];
    bool field_4a8;
};
PKMN_OFFSET_ASSERT(Unk_95a690_Poke, field_4a8, 0x4a8);
struct Unk_95a690_Data {
    u8 _0[0x33d];
    u8 field_33d;  // its form
};
PKMN_OFFSET_ASSERT(Unk_95a690_Data, field_33d, 0x33d);

// 0x710095a690
bool Unk_95a690(void* a0) {
    Unk_23c4ef0_Owner* owner = static_cast<Unk_23c4ef0_Owner*>(a0);
    Unk_95a690_Self* self = static_cast<Unk_95a690_Self*>(a0);
    Unk_239a418_Ref<Unk_23c4ef0_Poke> poke = owner->GetPoke(self->field_16fc);
    switch (self->field_16f0) {
        case 0:
            if (Unk_780ec0(self->field_1754))
                Unk_95aa90(self, self->field_1751);
            else
                Unk_9bbed0(self->field_608, 4);
            self->field_16f0 = 1;
            break;
        case 1:
            if (self->field_1754 == 0x90)
                self->field_16f0 = 14;
            else if (self->field_1730)
                self->field_16f0 = 2;
            else
                self->field_16f0 = 4;
            break;
        case 2:
            if (reinterpret_cast<Unk_95a690_Poke*>(poke.m_ptr)->field_4a8) {
                Unk_95a2a0(self, 0x34, false);
                self->field_16f0 = 3;
            } else {
                Unk_97efb0(poke.m_ptr, false);
                self->field_16f0 = 4;
            }
            break;
        case 3:
            if (self->field_a0 == 0)
                self->field_16f0 = 4;
            break;
        case 4:
            if (Unk_950e60(self) && Unk_9585b0(self) && self->field_1760 == 0)
                self->field_16f0 = 5;
            else
                self->field_16f0 = 7;
            break;
        case 5: {
            self->Unk_Reset();
            u32 from = owner->vf227(self->field_1750);
            u32 to = owner->vf227(self->field_1751);
            Unk_958780(self, from, to, self->field_1758);
            Unk_95a2a0(self, 0xd6, false);
            self->field_16f0 = 6;
            break;
        }
        case 6:
            if (self->field_a0 == 0)
                self->field_16f0 = 7;
            break;
        case 7:
            Unk_95a430(self);
            self->field_16f0 = 8;
        case 8:
            if (self->field_a0 == 0)
                self->field_16f0 = 9;
            break;
        case 9: {
            const Unk_95a690_Data* data =
                static_cast<const Unk_95a690_Data*>(owner->vf253(self->field_16fc));
            if (static_cast<u16>(
                    Unk_7eef40_getField70(reinterpret_cast<const Unk_7eef40*>(data))) == 0x34d) {
                const u32 shown = poke.m_ptr->vf68().field_4;
                const u32 form = data->field_33d;
                if (shown != form) {
                    Unk_95a2a0(self, 7, false);
                    self->field_16f0 = 10;
                    break;
                }
            }
            self->field_16f0 = 11;
            break;
        }
        case 10:
            if (self->field_a0 == 0)
                self->field_16f0 = 11;
            break;
        case 11:
            if (self->field_1730) {
                if (Unk_780e60(self->field_1754) >= 2) {
                    self->field_173c = true;
                    self->field_1738 = self->field_16fc;
                    self->field_16f0 = 14;
                } else {
                    self->field_16f0 = 12;
                }
            } else {
                self->field_16f0 = 14;
            }
            break;
        case 12:
            if (reinterpret_cast<Unk_95a690_Poke*>(poke.m_ptr)->field_4a8) {
                Unk_95a2a0(self, 0x35, false);
                self->field_1730 = false;
                self->field_16f0 = 13;
            } else {
                Unk_97efb0(poke.m_ptr, true);
                self->field_16f0 = 14;
            }
            break;
        case 13:
            if (self->field_a0 == 0)
                self->field_16f0 = 14;
            break;
        case 14:
            self->field_176f = false;
            self->field_1764 = false;
            self->field_1754 = 0;
            Unk_9bc580(self->field_608);
            return true;
    }
    return false;
}
