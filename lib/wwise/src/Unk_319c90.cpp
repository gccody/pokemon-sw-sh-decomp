// Scope: common
// Three small functions of the nodes. Placeholder names.
#include <types.h>

struct Unk_319c90_Item {
    Unk_319c90_Item* field_0;  // next
    u8 _8[0x3c];
    u8 field_44_0 : 2;
    u8 field_44_2 : 1;
};
struct Unk_319c90_Self {
    u8 _0[0x5a];
    u8 field_5a_0 : 4;
    u8 field_5a_4 : 4;
    u8 _5b[0x25];
    Unk_319c90_Item* field_80;
};
PKMN_OFFSET_ASSERT(Unk_319c90_Self, field_80, 0x80);

// Whether no item has the flag.
static inline bool Unk_319c90_None(const Unk_319c90_Item* item) {
    for (; item != nullptr; item = item->field_0) {
        if (item->field_44_2)
            return false;
    }
    return true;
}

// 0x7100319c90
bool Unk_319c90(Unk_319c90_Self* self) {
    if (!(self->field_5a_0 & 1) && self->field_5a_0 != 0)
        return false;
    return Unk_319c90_None(self->field_80);
}

struct Unk_34fa00_Self {
    u8 _0[0x154];
    u16 field_154_0 : 5;
    u16 field_154_5 : 1;
    u16 field_154_6 : 1;
    u16 field_154_7 : 1;
    u16 field_154_8 : 8;
};

// 0x710034fa00
void Unk_34fa00(void* p, bool a1) {
    Unk_34fa00_Self* self = static_cast<Unk_34fa00_Self*>(p);
    self->field_154_5 = false;
    if (a1)
        self->field_154_7 = false;
}

struct Unk_35c1b0_Item {
    u32 field_0;  // ID
    union {
        u32 field_4;
        struct {
            u16 _4;
            u16 field_6;  // number of items (the first item's)
        };
    };
    u32 field_8;
};
struct Unk_35b620 {
    u32 field_0;
    Unk_35c1b0_Item* field_8;
};

// 0x710035c1b0
u32 Unk_35c1b0(Unk_35b620* self, u32 id) {
    if (self->field_0 == 1) {
        for (u32 i = 0; i < self->field_8->field_6; i++) {
            if (self->field_8[i].field_0 == id)
                return self->field_8[i].field_4;
        }
    }
    return 0;
}
