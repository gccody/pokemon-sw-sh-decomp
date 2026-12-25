// Scope: common
//
// Requests the town map's files, then tells whether they are loaded (0x7101443ed0). Placeholder
// names: rename once the classes are known.
#include "unsorted/Unk_236d3d8.h"
#include "unsorted/Unk_5dd790.h"

Unk_23f4660_Name Unk_1444220(const char* path);
Unk_23f4660_Name Unk_9b2290(const char* path);
Unk_23f4660_Name Unk_96dd80(const char* path);

struct Unk_1443ed0_Self {
    void* field_0;
    void* field_8;
    u8 _10[0x2e50];
    Unk_236d618 field_2e60;
    Unk_236d618 field_2f70;
    Unk_236d618 field_3080;
    bool field_3190;
};
PKMN_OFFSET_ASSERT(Unk_1443ed0_Self, field_2e60, 0x2e60);
PKMN_OFFSET_ASSERT(Unk_1443ed0_Self, field_3190, 0x3190);

// Whether the holder's file is loaded.
inline bool Unk_1443ed0_IsLoaded(const Unk_236d618& holder) {
    const Unk_5dd790_File* file = Unk_5dd790_FileOf(holder);
    return file && file->field_170;
}

// 0x7101443ed0
bool Unk_1443ed0(Unk_1443ed0_Self* self) {
    if (self->field_3190) {
        bool loaded = Unk_1443ed0_IsLoaded(self->field_2e60);
        loaded &= Unk_1443ed0_IsLoaded(self->field_2f70);
        loaded &= Unk_1443ed0_IsLoaded(self->field_3080);
        return loaded;
    }
    self->field_3190 = true;
    Unk_5dd790_Request(self->field_2e60, Unk_1444220("bin/appli/townmap/bin/map_control_data.prmb"),
                       self->field_8);
    Unk_5dd790_Request(self->field_2f70, Unk_9b2290("bin/appli/townmap/bin/map_data.prmb"),
                       self->field_8);
    Unk_5dd790_Request(self->field_3080,
                       Unk_96dd80("bin/appli/townmap/bin/map_destination_data.prmb"),
                       self->field_8);
    return false;
}
