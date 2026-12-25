// Scope: common
//
// Loads the data of a trainer's type (bin/trainer/trainer_type) and registers
// its callbacks. Placeholder names: rename once the classes are known.
#include <stdio.h>
#include <string.h>

#include <new>

#include <types.h>

#include "unsorted/Unk_236d3d8.h"
#include "unsorted/Unk_5dd790.h"
#include "unsorted/Unk_5e20.h"

Unk_d0c0_String Unk_76d200(const char* a, const char* b);
void Unk_c49fc0(void* self, void* path, u32 kind);
struct Unk_e9ac70_Registry;
class Unk_23e36c8;
template <class T, class Callbacks>
void Unk_e9ac70_Add(Unk_e9ac70_Registry* self, const Callbacks& callbacks, s32 index);
extern Unk_e9ac70_Registry* Unk_27e0698;

// The path of a file as a name (0x710076d0d0, inline).
struct Unk_cdc500_Path {
    explicit Unk_cdc500_Path(const char* path) {
        if (strncmp(path, Unk_239a578, strlen(Unk_239a578)) != 0) {
            new (this) Unk_5e20_Path(Unk_76d200(Unk_239a578, path), 0);
        } else {
            const char* chars = path;
            Unk_c49fc0(this, &chars, 0);
        }
    }
    ~Unk_cdc500_Path() { Name().Reset(); }
    Unk_23f4660_Name& Name() { return *reinterpret_cast<Unk_23f4660_Name*>(field_0); }

    u64 field_0[6];
};

struct Unk_cdc500_Owner {
    u8 _0[0x35c];
    s32 field_35c;
};
struct Unk_cdc500_File {
    u8 _0[0x190];
    const u16* field_190;
};
struct Unk_cdc500_Source {
    u64 field_0;
    Unk_cdc500_File* field_8;
};
struct Unk_cdc500_Self {
    Unk_cdc500_Owner* field_0;
    Unk_cdc500_Source* field_8;
    void* field_10;
    s32 field_18;
};
PKMN_OFFSET_ASSERT(Unk_cdc500_Owner, field_35c, 0x35c);
PKMN_OFFSET_ASSERT(Unk_cdc500_File, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_cdc500_Self, field_18, 0x18);

// 0x7100cdc500
void Unk_cdc500(Unk_cdc500_Self* self) {
    Unk_cdc500_Owner* owner = self->field_0;
    char path[0x100];
    snprintf(path, sizeof(path), "bin/trainer/trainer_type/trainer_type_%03d.bin",
             *self->field_8->field_8->field_190);
    Unk_cdc500_Path name(path);
    Unk_236d618 holder;
    Unk_5dd790_Load(holder, name.Name(), self->field_10);
    Unk_e9ac70_Add<Unk_23e36c8>(Unk_27e0698, holder, owner->field_35c);
    Unk_e9ac70_Add<Unk_23e36c8>(Unk_27e0698, holder, self->field_18);
}
