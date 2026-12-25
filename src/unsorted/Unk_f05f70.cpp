// Scope: common
//
// Hands what the player's selection is made of to its reader (0x7100f05f70). Placeholder names:
// rename once the classes are known.
#include "unsorted/Unk_236d3d8.h"
#include "unsorted/Unk_5dd790.h"
#include "unsorted/Unk_d0c0.h"

#pragma GCC visibility push(hidden)
struct Unk_f06740_Self;
struct Unk_eff990_File;
void Unk_f06740(Unk_f06740_Self*, const Unk_eff990_File*);
#pragma GCC visibility pop
Unk_23f4660_Name Unk_1306f20(const Unk_5cfad0_Literal& path);

static const Unk_5cfad0_Literal Unk_23fa410(
    "bin/appli/player_select/bin/player_select_define.prmb");

struct Unk_f05f70_Self {
    u8 _0[0x80];
    void* field_80;
};

// 0x7100f05f70
void Unk_f05f70(Unk_f05f70_Self* self, void* heap) {
    if (self->field_80) {
        Unk_236d618 file;
        Unk_5dd790_Load(file, Unk_1306f20(Unk_23fa410), heap);
        Unk_f06740(reinterpret_cast<Unk_f06740_Self*>(self->field_80),
                   reinterpret_cast<const Unk_eff990_File*>(&file));
    }
}
