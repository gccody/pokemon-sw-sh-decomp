// Scope: common
//
// Two views show an icon's picture by its path, and hear of it when it's loaded. Placeholder
// names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_14c9750_Path.h"
#include "unsorted/Unk_add740_Callable.h"

struct Unk_14ca690;
struct Unk_14ca6a0;
struct Unk_14ce090;
struct Unk_14ce0b0;
struct Unk_14ce0b0_arg1;
struct Unk_14ce0c0;
struct Unk_14ce0c0_arg1;
void Unk_14ba820(void* icon, void* path, u32 frame, u32 keep, u32 kind, const Unk_add740_Callable&);
Unk_14c9750_Path Unk_95afb0(void*);
void Unk_14ca660(void*);
void Unk_14ca680_update();
void Unk_14ca690_set(const Unk_14ca690*, Unk_14ca690*);
void Unk_14ca6a0_set(const Unk_14ca6a0*, Unk_14ca6a0*);
void Unk_14ce090_set(const Unk_14ce090*);
void Unk_14ce0a0_update();
void Unk_14ce0b0_set(const Unk_14ce0b0*, Unk_14ce0b0_arg1*);
void Unk_14ce0c0_set(const Unk_14ce0c0*, Unk_14ce0c0_arg1*);

// A callable that can be copied.
struct Unk_14c9750_Callable : Unk_add740_Callable {
    Unk_14c9750_Callable() = default;
    Unk_14c9750_Callable(const Unk_14c9750_Callable& other) : Unk_add740_Callable(nullptr) {
        if (other.field_0.field_10) {
            other.field_0.field_10(other.field_20, field_20);
            field_0 = other.field_0;
        }
    }
};

// Shows the picture at the path, only noted until the icon needs it.
inline void Unk_14c9750_Show(void* icon,
                             Unk_14c9750_Path path,
                             u32 frame,
                             u32 kind,
                             Unk_14c9750_Callable callback) {
    Unk_14c9750_Callable taken(callback);
    Unk_14ba820(icon, &path, frame, 1, kind, taken);
}

// A picture there is for an icon.
struct Unk_14c9750_Item {
    u32 field_0;
    Unk_14c9750_Path field_8;
};
PKMN_SIZE_ASSERT(Unk_14c9750_Item, 0x38);

struct Unk_14c9750_Items {
    Unk_14c9750_Item* field_0;
    u8 _8[0x18];
    u32 field_20;
};
PKMN_SIZE_ASSERT(Unk_14c9750_Items, 0x28);

struct Unk_14c9750_Icon {
    u8 _0[0x3d0];
};

struct Unk_14c9750_Self {
    u8 _0[0x90];
    Unk_14c9750_Icon field_90[3];
    u8 _c00[0x18];
    bool field_c18[8];
    Unk_14c9750_Items field_c20[1];
};
PKMN_OFFSET_ASSERT(Unk_14c9750_Self, field_c18, 0xc18);
PKMN_OFFSET_ASSERT(Unk_14c9750_Self, field_c20, 0xc20);

struct Unk_14c9750_Captured {
    Unk_14c9750_Self* field_0;
    s32 field_8;
};

// 0x71014c9750: shows the picture of a kind on one of the icons.
void Unk_14c9750(u64 a0, u32 a1, u8 kind, u8 frame) {
    Unk_14c9750_Self* self = reinterpret_cast<Unk_14c9750_Self*>(a0);
    s32 index = a1;
    const Unk_14c9750_Items& items = self->field_c20[index];
    // The last if none is of the kind.
    Unk_14c9750_Item* item = nullptr;
    for (u64 i = 0; i < items.field_20; ++i) {
        item = &items.field_0[i];
        if (item->field_0 == kind)
            break;
    }
    Unk_14c9750_Path path = Unk_95afb0(&item->field_8);
    Unk_14c9750_Callable loaded;
    loaded.Unk_TakeAll(Unk_14c9750_Captured{self, index}, Unk_14ca660, Unk_14ca680_update,
                       Unk_14ca690_set, Unk_14ca6a0_set);
    Unk_14c9750_Show(&self->field_90[index], path, frame, 2, loaded);
    self->field_c18[index] = false;
}

struct Unk_14cd340_Item {
    u8 _0[0x8];
    Unk_14c9750_Path field_8;
    u8 _38[0x18];
};
PKMN_SIZE_ASSERT(Unk_14cd340_Item, 0x50);

struct Unk_14cd340_Self {
    u8 _0[0xb58];
    Unk_14cd340_Item* field_b58;
    u8 _b60[0x20];
    Unk_14c9750_Icon field_b80;
};
PKMN_OFFSET_ASSERT(Unk_14cd340_Self, field_b58, 0xb58);
PKMN_OFFSET_ASSERT(Unk_14cd340_Self, field_b80, 0xb80);

// 0x71014cd340: shows an item's picture.
void Unk_14cd340(void* a0, u32 a1) {
    Unk_14cd340_Self* self = static_cast<Unk_14cd340_Self*>(a0);
    s64 index = static_cast<s32>(a1);
    Unk_14c9750_Path path = self->field_b58[index].field_8;
    Unk_14c9750_Callable loaded;
    loaded.Unk_Take(self, Unk_14ce090_set, Unk_14ce0a0_update, Unk_14ce0b0_set, Unk_14ce0c0_set);
    Unk_14c9750_Show(&self->field_b80, path, 0, 0, loaded);
}
