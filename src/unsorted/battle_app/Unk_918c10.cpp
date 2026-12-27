// Scope: common
//
// Shows four moves in the battle app's view that selects one. Placeholder names: rename once the
// classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/battle_app/Unk_918c10.h"

struct Unk_14e62c0_Cell {
    u32 field_0;
    u32 field_4;
};
PKMN_SIZE_ASSERT(Unk_14e62c0_Cell, 8);
class Unk_23f4760;
struct Unk_17919c0;
struct Unk_919060_Self;
struct Unk_e807f0;

// What a move is shown in.
struct Unk_918c10_Cell {
    bool Unk_Show(u64 a1,
                  Unk_239a418_Ref2<Unk_239a418> messages,
                  u32 a3,
                  u32 move,
                  u32 points,
                  u32 most,
                  bool a7);

    u64 _0[0x2f];
};
PKMN_SIZE_ASSERT(Unk_918c10_Cell, 0x178);

struct Unk_918c10_Self {
    u8 _0[0x100];
    u8 field_100[0x4d8];  // the panes
    Unk_918c10_Moves field_5d8;
    u32 field_628;
    u8 _62c[0x14];
    u64 field_640;
    u64 field_648;
    u8 _650[0x18];
    Unk_17919c0* field_668;
    Unk_17919c0* field_670;
    u8 _678[0x4];
    bool field_67c;
    Unk_918c10_Cell* field_680;
};
PKMN_OFFSET_ASSERT(Unk_918c10_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_918c10_Self, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_918c10_Self, field_628, 0x628);
PKMN_OFFSET_ASSERT(Unk_918c10_Self, field_668, 0x668);
PKMN_OFFSET_ASSERT(Unk_918c10_Self, field_680, 0x680);

bool Unk_91a410(void* cell,
                void* a1,
                u64 messages,  // a reference by value
                u32 a3,
                u32 move,
                u32 points,
                u32 most,
                bool a7);
void Unk_14e6d90(u64 grid, const Unk_14e62c0_Cell& cell, bool value);
void Unk_17919c0_set(Unk_17919c0* self);
void Unk_e83930(Unk_23f4760* panes, const u64& name, f32 value);
void Unk_918f70(void* view, bool, u32);
void Unk_919060(Unk_919060_Self* view, bool);
void Unk_eb6230(Unk_e807f0* view, u32);
void Unk_901450(u32);
[[gnu::visibility("hidden")]] extern const u64 Unk_23be268;

inline bool Unk_918c10_Cell::Unk_Show(u64 a1,
                                      Unk_239a418_Ref2<Unk_239a418> messages,
                                      u32 a3,
                                      u32 move,
                                      u32 points,
                                      u32 most,
                                      bool a7) {
    return Unk_91a410(this, reinterpret_cast<void*>(a1), reinterpret_cast<u64>(&messages), a3, move,
                      points, most, a7);
}

// 0x7100918c10
void Unk_918c10(void* a0, void* a1) {
    Unk_918c10_Self* self = static_cast<Unk_918c10_Self*>(a0);
    Unk_23f4760* panes = reinterpret_cast<Unk_23f4760*>(self->field_100);
    self->field_5d8 = *static_cast<const Unk_918c10_Moves*>(a1);
    self->field_67c = false;
    self->field_628 = 0;
    for (u32 i = 0; i < 4; ++i) {
        const bool enabled = self->field_680[i].Unk_Show(
            self->field_5d8.field_8, Unk_239a418_Ref2<Unk_239a418>(self->field_5d8.field_0.m_ptr),
            self->field_5d8.field_10, self->field_5d8.field_14[i].field_0,
            self->field_5d8.field_14[i].field_4, self->field_5d8.field_14[i].field_8,
            self->field_5d8.field_45);
        Unk_14e6d90(self->field_640, Unk_14e62c0_Cell{1, i}, enabled);
        Unk_14e6d90(self->field_648, Unk_14e62c0_Cell{1, i}, enabled);
    }
    Unk_17919c0_set(self->field_668);
    Unk_17919c0_set(self->field_670);
    Unk_e83930(panes, Unk_23be268, self->field_5d8.field_48);
    Unk_918f70(self, self->field_5d8.field_44, self->field_5d8.field_48);
    Unk_919060(reinterpret_cast<Unk_919060_Self*>(self), self->field_5d8.field_45);
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self), 2);
    Unk_901450(7);
}
