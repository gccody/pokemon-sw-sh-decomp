// Scope: common
//
// Hands what the player's selection is made of to its readers (0x7100eff7a0). Placeholder names:
// rename once the classes are known.
#include "unsorted/Unk_236d3d8.h"
#include "unsorted/Unk_5dd790.h"
#include "unsorted/Unk_d0c0.h"

#pragma GCC visibility push(hidden)
void Unk_eff990(void* self, Unk_236d3d8* file);
void Unk_f06740(void* self, Unk_236d3d8* file);
#pragma GCC visibility pop
Unk_23f4660_Name Unk_1306f20(const Unk_5cfad0_Literal& path);

static const Unk_5cfad0_Literal Unk_23f9d48(
    "bin/appli/player_select/bin/player_select_define.prmb");

// 0x7100eff7a0
void Unk_eff7a0(void* self, void* heap) {
    Unk_236d618 file;
    Unk_5dd790_Load(file, Unk_1306f20(Unk_23f9d48), heap);
    Unk_eff990(self, &file);
}
