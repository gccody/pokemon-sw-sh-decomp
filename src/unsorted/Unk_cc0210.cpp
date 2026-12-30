// Scope: common
// How an area's terrain is drawn: its settings' file, named after the area, is
// loaded from the place's archive when the archive has it. Placeholder names:
// rename once the classes are known.
#include <stdio.h>
#include <string.h>

#include <new>

#include <types.h>

#include "unsorted/Unk_236d3d8.h"
#include "unsorted/Unk_5dd790.h"
#include "unsorted/Unk_5e20.h"

Unk_d0c0_String Unk_cc9fd0(void* prefix, void* path);
void Unk_c49fc0(void* self, void* path, u32 kind);
s64 Unk_5e3980(void* archive, u64 name);
void Unk_13fcf70(void* self, const u64* area, bool arg2);

// The path of a file as a name (inline here).
struct Unk_cc0210_Path {
    explicit Unk_cc0210_Path(const char* path) {
        if (strncmp(path, Unk_239a578, strlen(Unk_239a578)) != 0) {
            new (this) Unk_5e20_Path(
                Unk_cc9fd0(const_cast<char*>(Unk_239a578), const_cast<char*>(path)), 0);
        } else {
            const char* chars = path;
            Unk_c49fc0(this, &chars, 0);
        }
    }
    ~Unk_cc0210_Path() { Name().Reset(); }
    Unk_23f4660_Name& Name() { return *reinterpret_cast<Unk_23f4660_Name*>(field_0); }

    u64 field_0[6];
};

struct Unk_cc0210_Archive {
    // Whether it has the file with this name.
    bool Has(u64 name) { return Unk_5e3980(field_120, name) > 0; }
    // The archive as a load takes it: null when it isn't loaded.
    void* Get() { return reinterpret_cast<void*>(field_18) ? field_120 : nullptr; }

    u8 _0[0x18];
    u64 field_18;
    u8 _20[0x100];
    u8 field_120[0x10];
};
PKMN_OFFSET_ASSERT(Unk_cc0210_Archive, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_cc0210_Archive, field_120, 0x120);
Unk_cc0210_Archive* Unk_c50a60(u64 archives, u32 kind);
extern u64 Unk_27e06a0;

// What the app's object holds at +0xb8.
class Unk_cc0210_World : public Unk_239a418 {
public:
    u8 _60[0x188];
    Unk_239a418_Ref<Unk_239a418> field_1e8;
};
PKMN_OFFSET_ASSERT(Unk_cc0210_World, field_1e8, 0x1e8);

struct Unk_24ba5a8_Type {
    u8 _0[0x90];
    Unk_239a418_Ref<Unk_239a418> field_90;
    u8 _98[0x20];
    Unk_239a418_Ref<Unk_cc0210_World> field_b8;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Type, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Type, field_b8, 0xb8);
extern Unk_24ba5a8_Type* Unk_24ba5a8;

struct Unk_cc0210_Self {
    u8 _0[0xf0];
    u64 field_f0;  // the area
    const char* field_f8;
    u8 _100[0x140];
    Unk_236d3d8 field_240;
};
PKMN_OFFSET_ASSERT(Unk_cc0210_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_cc0210_Self, field_240, 0x240);

static inline u64 Unk_cc0210_Hash(const char* str) {
    u64 hash = 0xcbf29ce484222645;
    for (; *str != '\0'; ++str)
        hash = (hash ^ static_cast<u8>(*str)) * 0x100000001b3;
    return hash;
}

// 0x7100cc0210
void Unk_cc0210(Unk_cc0210_Self* self, void* heap, bool enter) {
    Unk_239a418_Ref<Unk_239a418> system = Unk_24ba5a8->field_90;
    const u64 area = self->field_f0;
    Unk_cc0210_Archive* archive = Unk_c50a60(Unk_27e06a0, 2);
    char path[0x200];
    snprintf(path, sizeof(path), "bin/field/param/terrain_draw_setting/%s.bin", self->field_f8);
    if (archive->Has(Unk_cc0210_Hash(path))) {
        Unk_cc0210_Path name(path);
        Unk_5dd790_Request(self->field_240, name.Name(), heap, archive->Get());
    }
    if (enter) {
        Unk_239a418_Ref<Unk_cc0210_World> world = Unk_24ba5a8->field_b8;
        Unk_239a418_Ref<Unk_239a418> object(world.m_ptr->field_1e8.m_ptr);
        Unk_13fcf70(object.Get(), &area, true);
    }
}
