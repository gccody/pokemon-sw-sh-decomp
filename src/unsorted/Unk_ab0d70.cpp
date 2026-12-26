// Scope: common
//
// Shows a Pokémon's icon in one of a view's cells, or hides the cell's pane.
// Placeholder names: rename once the class is known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_add740_Callable.h"

struct Unk_762d50;
bool Unk_762d50_call(const Unk_762d50* pokemon);
void Unk_14ab040(u64 layout, const u64& key, bool);
bool Unk_14ab080(u64 layout, u64 key);
void Unk_14bbf30(void* icon, void* pokemon, u32, u32, void* callable);

struct Unk_ab0d70_Icon {
    u8 _0[0x3e0];
};

// Each cell has two pictures.
struct Unk_ab0d70_Icons {
    Unk_ab0d70_Icon field_0[96];
    Unk_ab0d70_Icon field_17400[96];
};

struct Unk_ab0d70_Cell {
    u64 field_0;
    u8 _8[0x70];
};
PKMN_SIZE_ASSERT(Unk_ab0d70_Cell, 0x78);

struct Unk_ab0c80_Self {
    u8 _0[0x58];
    u64 field_58;
    Unk_ab0d70_Icons* field_60;
    Unk_ab0d70_Cell field_68[96];
    // The cells of each kind.
    u8 field_2d68[30];
    u8 field_2d86[30];
    u8 field_2da4[30];
    u8 field_2dc2[6];
};
PKMN_OFFSET_ASSERT(Unk_ab0c80_Self, field_2d68, 0x2d68);
PKMN_OFFSET_ASSERT(Unk_ab0c80_Self, field_2dc2, 0x2dc2);

// A callable that can be copied.
struct Unk_ab0d70_Callable : Unk_add740_Callable {
    Unk_ab0d70_Callable() = default;
    Unk_ab0d70_Callable(const Unk_ab0d70_Callable& other) : Unk_add740_Callable(nullptr) {
        if (other.field_0.field_10) {
            other.field_0.field_10(other.field_20, field_20);
            field_0 = other.field_0;
        }
    }
};

inline void Unk_SetPicture(void* icon, void* pokemon, u32 kind, Unk_ab0d70_Callable callable) {
    Unk_ab0d70_Callable taken(callable);
    Unk_14bbf30(icon, pokemon, 0, kind, &taken);
}

// What a cell's number leads to.
struct Unk_ab0d70_Place {
    Unk_ab0d70_Place() {}
    void Take(Unk_ab0c80_Self* self, u8 cell) {
        field_0 = cell;
        field_8 = &self->field_68[field_0];
        field_10 = self->field_60;
        field_18 = &field_10->field_0[field_0];
    }

    u64 field_0;
    Unk_ab0d70_Cell* field_8;
    Unk_ab0d70_Icons* field_10;
    Unk_ab0d70_Icon* field_18;
};

// 0x7100ab0d70
void Unk_ab0d70(Unk_ab0c80_Self* self, u64 pokemon, u32 kind, u32 index, bool once) {
    Unk_ab0d70_Place place;
    switch (kind) {
        case 0:
            if (index >= 30)
                return;
            place.Take(self, self->field_2d68[index]);
            break;
        case 1:
            if (index >= 30)
                return;
            place.Take(self, self->field_2d86[index]);
            break;
        case 2:
            if (index >= 30)
                return;
            place.Take(self, self->field_2da4[index]);
            break;
        case 3:
            if (index >= 6)
                return;
            place.Take(self, self->field_2dc2[index]);
            break;
        default:
            return;
    }
    if (pokemon == 0 || Unk_762d50_call(reinterpret_cast<const Unk_762d50*>(pokemon))) {
        Unk_14ab040(self->field_58, place.field_8->field_0, false);
        return;
    }
    if (once && Unk_14ab080(self->field_58, reinterpret_cast<u64>(&place.field_8->field_0)))
        return;
    void* pictures[] = {place.field_18, &place.field_10->field_17400[place.field_0]};
    Unk_SetPicture(pictures[0], reinterpret_cast<void*>(pokemon), 1, Unk_ab0d70_Callable{});
    Unk_SetPicture(pictures[1], reinterpret_cast<void*>(pokemon), 2, Unk_ab0d70_Callable{});
    Unk_14ab040(self->field_58, place.field_8->field_0, true);
}
