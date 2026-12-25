// Scope: common
//
// An array of entries that have a name of their own: an entry put in at an index, and room for more.
// Placeholder names.
#include "containers.h"

// A name that may be owned.
struct Unk_3e7510_Name {
    char* field_0;
    bool field_8;

    Unk_3e7510_Name() : field_0(nullptr), field_8(false) {}
    ~Unk_3e7510_Name() {
        if (field_0 != nullptr && field_8) {
            Unk_Pool2385820::Free(field_0);
            field_8 = false;
        }
        field_0 = nullptr;
    }
    // Takes the name of another, and frees the one it had.
    void Unk_Take(Unk_3e7510_Name& other, char* old, bool owned) {
        if (old != nullptr && owned) {
            Unk_Pool2385820::Free(old);
            field_8 = false;
        }
        field_0 = nullptr;
        field_0 = other.field_0;
        field_8 = true;
        other.field_0 = nullptr;
        other.field_8 = false;
    }
};

struct Unk_3e7510_Vector {
    f32 field_0, field_4, field_8;
};
struct Unk_3e7510_Params {
    Unk_3e7510_Vector field_0;
    f32 field_c;
    f32 field_10;

    Unk_3e7510_Params() : field_c(1.0f), field_10(1.0f) {
        field_0.field_0 = 0.0f;
        field_0.field_4 = 0.0f;
        field_0.field_8 = 0.0f;
    }
};
struct Unk_3e7510_Texture {
    u32 field_0;
    u32 field_4[4];

    Unk_3e7510_Texture() : field_0(1) { field_4[0] = 0; }
};

struct Unk_3e7510_Entry {
    u32 field_0;
    u64 field_8;
    Unk_3e7510_Params field_10;
    Unk_3e7510_Texture field_24;
    Unk_3e7510_Name field_38;

    Unk_3e7510_Entry() : field_8(static_cast<u64>(-1)) {}

    void Unk_Take(Unk_3e7510_Entry& other) {
        field_8 = other.field_8;
        field_0 = other.field_0;
        field_10 = other.field_10;
        field_24 = other.field_24;
        field_38.Unk_Take(other.field_38, field_38.field_0, field_38.field_8);
    }
};
PKMN_SIZE_ASSERT(Unk_3e7510_Entry, 0x48);
PKMN_OFFSET_ASSERT(Unk_3e7510_Entry, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_3e7510_Entry, field_38, 0x38);

bool Unk_3e76f0(void* self, u32 growBy);

struct Unk_3e7510_Array {
    Unk_3e7510_Entry* field_0;
    u32 field_8;
    u32 field_c;
};

// 0x71003e7510: a new entry at an index, the ones from there on moved up
Unk_3e7510_Entry* Unk_3e7510(void* a0, u32 index) {
    Unk_3e7510_Array* self = static_cast<Unk_3e7510_Array*>(a0);
    size_t length = self->field_8;
    if (length >= self->field_c) {
        if (!Unk_3e76f0(self, 1))
            return nullptr;
    }
    if (length < self->field_c) {
        Unk_3e7510_Entry* end = self->field_0 + self->field_8++;
        new (end, Unk_Placement()) Unk_3e7510_Entry;
        for (Unk_3e7510_Entry* p = end; p > self->field_0 + index; --p)
            p[0].Unk_Take(p[-1]);
        self->field_0[index].~Unk_3e7510_Entry();
        new (self->field_0 + index, Unk_Placement()) Unk_3e7510_Entry;
        return self->field_0 + index;
    }
    return nullptr;
}

// 0x71003e76f0: room for more entries
bool Unk_3e76f0(void* a0, u32 growBy) {
    Unk_3e7510_Array* self = static_cast<Unk_3e7510_Array*>(a0);
    u32 reserved = self->field_c + growBy;
    Unk_3e7510_Entry* items = static_cast<Unk_3e7510_Entry*>(Unk_Pool2385820::Alloc(sizeof(Unk_3e7510_Entry) * reserved));
    if (items == nullptr)
        return false;
    if (self->field_0 != nullptr && self->field_0 != items) {
        size_t length = self->field_8;
        for (size_t i = 0; i < length; i++) {
            new (items + i, Unk_Placement()) Unk_3e7510_Entry;
            items[i].Unk_Take(self->field_0[i]);
            self->field_0[i].~Unk_3e7510_Entry();
        }
        Unk_Pool2385820::Free(self->field_0);
    }
    self->field_0 = items;
    self->field_c = reserved;
    return true;
}
