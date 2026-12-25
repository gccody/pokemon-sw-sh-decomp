// Scope: common
// A field object whose model has the forms of a Pokemon: the name of the form's
// file ("fel_%03d" by a script variable's value). Placeholder names: rename
// once the class is known.
#include <stdio.h>
#include <string.h>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_112dd40.h"
#include "unsorted/Unk_23dc940.h"
#include "unsorted/families/Unk_13471e0.h"

struct Unk_ce48a0_Self : Unk_23dc940 {
    // Its fields, up to what it loads the files with.
    u64 field_390;
    s32 field_398;
    u8 _39c[0x14];
    const char* field_3b0;
    u8 _3b8[0x18];
    const char* field_3d0;
    u8 _3d8[0x10];
    void* field_3e8;
};
static_assert(__builtin_offsetof(Unk_ce48a0_Self, field_390) == 0x390, "field_390");
static_assert(__builtin_offsetof(Unk_ce48a0_Self, field_3b0) == 0x3b0, "field_3b0");
static_assert(__builtin_offsetof(Unk_ce48a0_Self, field_3d0) == 0x3d0, "field_3d0");
static_assert(__builtin_offsetof(Unk_ce48a0_Self, field_3e8) == 0x3e8, "field_3e8");

struct Unk_24ba4e0_Type {
    u8 _0[0x1b8];
    Unk_239a418_Ref<Unk_239a418> field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Type, field_1b8, 0x1b8);
extern Unk_24ba4e0_Type* Unk_24ba4e0;

Unk_13471e0_Store* Unk_137e480(Unk_24ba4e0_Type* self, const int& which);
s32 Unk_135a760(void* self, u64 key);
void Unk_c54640(void* self, u32 set);
void Unk_c546d0(u64 self);
void Unk_c54b90(u64 self, u32 set, u64 a2, void* name);
u64 Unk_c55490(void* self, void* a1);

// Whether the store has the block.
inline bool Unk_Has(Unk_13471e0_Store* store, const u32& key) {
    return store->Unk_Find(key) != nullptr;
}

// The script variable: its key in the store is its hash's low half.
inline s32 Unk_ReadWork(Unk_24ba4e0_Type* owner, u64 key) {
    Unk_239a418_Ref<Unk_239a418> work(owner->field_1b8);
    return Unk_135a760(work.m_ptr, key);
}

inline void Unk_SetName(void* files, void* a1, const Unk_112dd40& name) {
    Unk_c54b90(reinterpret_cast<u64>(files), 0, reinterpret_cast<u64>(a1),
               const_cast<Unk_112dd40*>(&name));
}

// 0x7100ce48a0
bool Unk_ce48a0(void* a0, void* a1, bool a2) {
    Unk_ce48a0_Self* self = static_cast<Unk_ce48a0_Self*>(a0);
    if (!self->Unk_23dc940::vf10(a1, a2))
        return false;
    char name[0x20] = {};
    switch (self->field_398) {
        case 0:
        case 2:
            snprintf(name, sizeof(name), "%s", self->field_3b0);
            break;
        case 1:
            snprintf(name, sizeof(name), "%s", self->field_3d0);
            if (self->field_390 == 0x257a58616e996cf2) {
                const u64 key = 0x3f8cbca3ff17e2f;
                Unk_24ba4e0_Type* owner = Unk_24ba4e0;
                if (Unk_Has(Unk_137e480(owner, 0), static_cast<u32>(key)))
                    snprintf(name, sizeof(name), "fel_%03d", Unk_ReadWork(owner, key));
            }
            break;
    }
    if (strlen(name) == 0)
        strcpy(name, "fel_000");
    Unk_c54640(self->field_3e8, 0);
    Unk_c546d0(reinterpret_cast<u64>(self->field_3e8));
    Unk_SetName(self->field_3e8, a1, name);
    Unk_c55490(self->field_3e8, a1);
    return true;
}
