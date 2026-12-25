// Scope: common
//
// Loads a model's files from its archive, then lets go of the archive (0x7100b7a150). Placeholder
// names: rename once the classes are known.
#include "unsorted/Unk_5dd790_Holder.h"
#include "unsorted/Unk_d0c0.h"

struct Unk_96a5a0_File;
struct Unk_b77710_File;
class Unk_11069b0_String;
Unk_23f4660_Name Unk_8c2c10(const Unk_11069b0_String& path);

// What a file lists: its data, and the file, held (as in
// src/contents/pokecamp/source/Unk_112fb90.cpp).
struct Unk_5e3870 {
    Unk_5e3870(Unk_239a418* object, const u8* data);

    const void* field_0;
    Unk_239a418_Ref<Unk_239a418> field_8;
};

// The files.
struct Unk_b7a150_Files {
    Unk_5dd790_Holder field_0;
    Unk_5dd790_Holder field_110;
    Unk_5dd790_Holder field_220;
    Unk_5dd790_Holder field_330[4];
};
PKMN_OFFSET_ASSERT(Unk_b7a150_Files, field_330, 0x330);

// Their paths.
struct Unk_b7a150_Paths {
    Unk_5cfaf0_Name field_0;
    Unk_5cfaf0_Name field_20;
    Unk_5cfaf0_Name field_40;
    Unk_5cfaf0_Name field_60[4];
};
PKMN_OFFSET_ASSERT(Unk_b7a150_Paths, field_60, 0x60);

struct Unk_b7a150_Self {
    Unk_b7a150_Files* field_0;
    const Unk_b7a150_Paths* field_8;
    u32 field_10;
    void* field_18;
};

inline Unk_23f4660_Name Unk_b7a150_Path(const Unk_5cfaf0_Name& path) {
    return Unk_8c2c10(reinterpret_cast<const Unk_11069b0_String&>(path));
}

// 0x7100b7a150
void Unk_b7a150(Unk_b7a150_Self* self) {
    Unk_b7a150_Files* files = self->field_0;
    const Unk_5dd790_File* archive = Unk_5dd790_FileOf(files->field_0);
    Unk_5e3870 list(const_cast<Unk_5dd790_File*>(archive),
                    static_cast<const u8*>(archive->field_190));
    Unk_5dd790_Load<Unk_96a5a0_File>(files->field_110, Unk_b7a150_Path(self->field_8->field_20),
                                     self->field_18, &list);
    for (u32 i = 0; i < 4; ++i) {
        const Unk_5cfaf0_Name path = self->field_8->field_60[i];
        if (*path.field_8)
            Unk_5dd790_Load<Unk_b77710_File>(files->field_330[i], Unk_b7a150_Path(path),
                                             self->field_10, self->field_18, &list);
        else
            Unk_5dd790_Drop(files->field_330[i]);
    }
    Unk_5dd790_Load(files->field_220, Unk_b7a150_Path(self->field_8->field_40), self->field_10,
                    self->field_18, &list);
    Unk_5dd790_Drop(files->field_0);
}
