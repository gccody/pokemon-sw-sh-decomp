// Scope: common
#include <types.h>

struct Unk_7ee6b0;
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
u32 Unk_82d960(u32, u32);

struct Unk_82cde0_Item {
    const Unk_7ee6b0* field_0;
    u32 field_8;
    u8 _c[4];
    u32 field_10;
    u8 _14[0x40];
    u32 field_54;
    u8 field_58;
    bool field_59;
};
PKMN_SIZE_ASSERT(Unk_82cde0_Item, 0x60);

struct Unk_82cde0_Self {
    u8 field_0[8];
    Unk_82cde0_Item field_8[30];
    u8 field_b48;
};
PKMN_OFFSET_ASSERT(Unk_82cde0_Self, field_b48, 0xb48);

// 0x710082ccc0
// The index of an item (their count if it isn't one of them).
u32 Unk_82ccc0(void* a0, u64 a1) {
    Unk_82cde0_Self* self = static_cast<Unk_82cde0_Self*>(a0);
    const Unk_82cde0_Item* item = reinterpret_cast<const Unk_82cde0_Item*>(a1);
    u64 count = self->field_b48;
    for (u64 i = 0; i < count; ++i) {
        if (&self->field_8[i] == item)
            return i;
    }
    return self->field_b48;
}

// 0x710082cde0
bool Unk_82cde0(u64 a0) {
    Unk_82cde0_Self* self = reinterpret_cast<Unk_82cde0_Self*>(a0);
    for (u8 i = 0; i < self->field_b48; ++i) {
        if (!self->field_8[i].field_59) {
            return false;
        }
    }
    return true;
}

// 0x710082ce30
u64 Unk_82ce30(u64 a0) {
    Unk_82cde0_Self* self = reinterpret_cast<Unk_82cde0_Self*>(a0);
    for (u8 i = 0; i < self->field_b48; ++i) {
        if (!self->field_8[i].field_59) {
            return reinterpret_cast<u64>(&self->field_8[i]);
        }
    }
    return 0;
}

/// The item behind `last` (the first one for null) whose object has the id.
static inline Unk_82cde0_Item* Unk_82cde0_Next(Unk_82cde0_Self* self,
                                               const Unk_82cde0_Item* last,
                                               u8 id) {
    u32 i = 0;
    if (last != nullptr) {
        while (i < self->field_b48) {
            if (&self->field_8[i++] == last) {
                break;
            }
        }
    }
    for (u8 k = i; k < self->field_b48; ++k) {
        if (self->field_8[k].field_8 != 6 && self->field_8[k].field_0 != nullptr &&
            Unk_7ee6b0_getField7d(self->field_8[k].field_0) == id) {
            return &self->field_8[k];
        }
    }
    return nullptr;
}

// 0x710082cee0
void Unk_82cee0(void* a0, u8 a1) {
    Unk_82cde0_Self* self = reinterpret_cast<Unk_82cde0_Self*>(a0);
    for (Unk_82cde0_Item* p = Unk_82cde0_Next(self, nullptr, a1); p != nullptr;
         p = Unk_82cde0_Next(self, p, a1)) {
        p->field_59 = true;
    }
}

// 0x710082cff0
Unk_82cde0_Item* Unk_82cff0(u64 a0, u8 a1, bool a2) {
    Unk_82cde0_Self* self = reinterpret_cast<Unk_82cde0_Self*>(a0);
    for (u32 i = 0; i < self->field_b48; ++i) {
        if (a2 && self->field_8[i].field_8 == 6) {
            continue;
        }
        if (self->field_8[i].field_0 != nullptr &&
            Unk_7ee6b0_getField7d(self->field_8[i].field_0) == a1) {
            return &self->field_8[i];
        }
    }
    return nullptr;
}

// 0x710082d2e0
bool Unk_82d2e0(u64 a0, u8 a1, u32 a2) {
    Unk_82cde0_Self* self = reinterpret_cast<Unk_82cde0_Self*>(a0);
    for (u64 i = 0; i < self->field_b48; ++i) {
        if (self->field_8[i].field_8 == 6 || self->field_8[i].field_59) {
            continue;
        }
        if (a2 != 0 && (self->field_8[i].field_8 != 1 || self->field_8[i].field_10 != a2)) {
            continue;
        }
        if (self->field_8[i].field_0 != nullptr &&
            Unk_7ee6b0_getField7d(self->field_8[i].field_0) == a1) {
            if (self->field_8[i].field_59) {
                return false;
            }
            self->field_8[i].field_54 = Unk_82d960(self->field_8[i].field_54, 3);
            return true;
        }
    }
    return false;
}

struct Unk_82d7e0_Arg;
u32 Unk_82d7e0(const Unk_82d7e0_Arg* arg);

/// Where an item is in the list.
static inline u32 Unk_82cde0_IndexOf(Unk_82cde0_Self* self, const Unk_82cde0_Item* item) {
    return Unk_82ccc0(self, reinterpret_cast<u64>(item));
}

/// From `start`, the first item of kind 1 that isn't done and moves with the given number.
static inline Unk_82cde0_Item* Unk_82d3f0_Find(Unk_82cde0_Self* self, u8 start, u32 move) {
    for (u8 i = start; i < self->field_b48; ++i) {
        Unk_82cde0_Item* item = &self->field_8[i];
        const Unk_82d7e0_Arg* arg = reinterpret_cast<const Unk_82d7e0_Arg*>(item);
        if (!item->field_59 && item->field_8 == 1 && Unk_82d7e0(arg) == move) {
            return item;
        }
    }
    return nullptr;
}

// 0x710082d3f0
bool Unk_82d3f0(void* a0, u32 a1) {
    Unk_82cde0_Self* self = static_cast<Unk_82cde0_Self*>(a0);
    Unk_82cde0_Item* item = Unk_82d3f0_Find(self, 0, a1);
    if (item == nullptr) {
        return false;
    }
    while (item != nullptr) {
        item->field_54 = Unk_82d960(item->field_54, 3);
        item = Unk_82d3f0_Find(self, Unk_82cde0_IndexOf(self, item) + 1, a1);
    }
    return true;
}

bool Unk_7cbf80(void* self, u8 a1, u8 a2);
bool Unk_7ef2b0_call(void* poke);

// 0x710082d0a0
Unk_82cde0_Item* Unk_82d0a0(void* a0, void* a1, u32 a2, u8 a3, u32) {
    Unk_82cde0_Self* self = static_cast<Unk_82cde0_Self*>(a0);
    Unk_82cde0_Item* item = Unk_82d3f0_Find(self, 0, a2);
    while (item != nullptr) {
        if (item->field_0 != nullptr) {
            u8 id = Unk_7ee6b0_getField7d(item->field_0);
            bool same = Unk_7cbf80(a1, a3, id);
            if (id != a3 && same && !Unk_7ef2b0_call(const_cast<Unk_7ee6b0*>(item->field_0))) {
                return item;
            }
        }
        item = Unk_82d3f0_Find(self, Unk_82cde0_IndexOf(self, item) + 1, a2);
    }
    return nullptr;
}
