// Scope: common
// Turns the paths that were found into what the game gets. Placeholder names.
#include <string.h>
#include <types.h>

struct Unk_3e7cb0_Self;
bool Unk_3e7cb0(Unk_3e7cb0_Self* self, u32 count);

struct Unk_3f2cd0_Vector {
    f32 x, y, z;
};
struct Unk_3f2cd0_Surface {
    u8 _0[0x58];
    u8 field_58[8];  // its ID
    u32 field_60;
    u32 field_64;
    u32 field_68;  // the key of its name
};
struct Unk_3f2cd0_Path {
    Unk_3f2cd0_Vector field_0;
    u8 _c[0x54];
    Unk_3f2cd0_Surface* field_60[4];
    u32 field_80;
    u8 _84[0xc];

    bool IsValid() const {
        if (field_80 == 0 || field_80 > 4)
            return false;
        bool valid = true;
        for (u32 i = 0; valid && i < field_80; ++i)
            valid = field_60[i] != nullptr;
        return valid;
    }
};
PKMN_SIZE_ASSERT(Unk_3f2cd0_Path, 0x90);
struct Unk_3f2cd0_Paths {
    Unk_3f2cd0_Path* field_0;
    u32 field_8;
};
struct Unk_3f2cd0_Result {
    void SetOrigin(Unk_3f2cd0_Vector origin) { field_4 = origin; }
    u32 field_0;  // a hash of the surfaces' IDs
    Unk_3f2cd0_Vector field_4;
    f32 field_10;
    f32 field_14;
    u32 field_18;
    u32 field_1c[4];
    u8 _2c[4];
    u32 field_30;
    const char* field_38;
};
PKMN_SIZE_ASSERT(Unk_3f2cd0_Result, 0x40);
struct Unk_3f2cd0_Buffer {
    u64 field_0;
    u32 field_8;
    Unk_3f2cd0_Result field_10[1];
};
struct Unk_3f2cd0_Results {
    u64 field_0;
    u32 field_8;
    Unk_3f2cd0_Buffer* field_10;

    u32 Count() const { return field_10 != nullptr ? field_10->field_8 : 0; }
    Unk_3f2cd0_Result* Add() {
        if (field_10 != nullptr && field_10->field_8 < field_8) {
            Unk_3f2cd0_Result* result = field_10->field_10 + field_10->field_8;
            ++field_10->field_8;
            return result;
        }
        return nullptr;
    }
};
struct Unk_3f2cd0_Name {
    Unk_3f2cd0_Name* next;
    u32 field_8;
    const char* field_10;
};
struct Unk_3f2cd0_Names {
    u8 _0[0x10];
    Unk_3f2cd0_Name** field_10;
    u32 field_18;

    const char* Get(u32 key) const {
        if (key == 0)
            return nullptr;
        u32 index = key % field_18;
        Unk_3f2cd0_Name* name = field_10[index];
        while (name->field_8 != key)
            name = name->next;
        return name->field_10;
    }
};
extern Unk_3f2cd0_Names* Unk_24df218;

struct Unk_3f2cd0_Hash {
    Unk_3f2cd0_Hash() : field_0(0x811c9dc5) {}
    void Add(const u8* data, u32 size) {
        for (const u8* end = data + size; data < end; ++data) {
            field_0 *= 0x1000193;
            field_0 ^= *data;
        }
    }
    u32 field_0;
};

// 0x71003f2cd0
// NON_MATCHING: the loop over a path's surfaces has a 64-bit counter in the
// original (32 bits here), and two constants are in each other's registers.
void Unk_3f2cd0(Unk_3f2cd0_Paths* paths, Unk_3f2cd0_Results* results) {
    if (!Unk_3e7cb0(reinterpret_cast<Unk_3e7cb0_Self*>(results), paths->field_8 + results->Count()))
        return;
    for (Unk_3f2cd0_Path* path = paths->field_0; path != paths->field_0 + paths->field_8; ++path) {
        if (!path->IsValid())
            continue;
        Unk_3f2cd0_Result* result = results->Add();
        result->SetOrigin(path->field_0);
        result->field_10 = 1.0f;
        result->field_14 = 1.0f;
        const char* name = Unk_24df218->Get(path->field_60[path->field_80 - 1]->field_68);
        result->field_38 = name;
        result->field_30 = name != nullptr ? static_cast<u32>(strlen(name)) : 0;
        Unk_3f2cd0_Hash hash;
        for (u32 i = 0; i < path->field_80; ++i) {
            result->field_1c[i] = path->field_60[i]->field_60;
            hash.Add(path->field_60[i]->field_58, 8);
        }
        result->field_18 = path->field_80;
        result->field_0 = hash.field_0;
    }
}
