// Scope: common
// Pictures by number or name (bin/appli/icon_*): each function names the file
// of one, or a stand-in for what has none, moves the name into the first
// argument and clears the second. Placeholder names: rename once the functions
// are known.
#include <stdio.h>
#include <string.h>

#include <types.h>

#include "unsorted/Unk_23f4660.h"
#include "unsorted/Unk_f67230.h"

// The path of a file as a name (0x7100f1db30, an Unk_5e20_Path there: the
// same layout).
Unk_23f4660_Name Unk_f1db30(const char* path);
u32 Unk_786a40(u32 id, u32 field);

// 0x71014bd130
void Unk_14bd130(void* a0, void* a1, void* a2) {
    const Unk_23f4660_Name* name = static_cast<const Unk_23f4660_Name*>(a2);
    char path[0x104] = {};
    if (name->field_10 != 0)
        snprintf(path, sizeof(path), "bin/appli/icon_player/%s.bntx", name->field_8);
    else
        strcpy(path, "bin/appli/icon_player/icon_player_poke_01.bntx");
    Unk_27e15e0_MoveName(*static_cast<Unk_23f4660_Name*>(a0), Unk_f1db30(path));
    *static_cast<u32*>(a1) = 0;
}

// 0x7100f1d840
void Unk_f1d840(void* a0, void* a1, void* a2) {
    const Unk_23f4660_Name* name = static_cast<const Unk_23f4660_Name*>(a2);
    char path[0x104] = {};
    if (name->field_10 != 0)
        snprintf(path, sizeof(path), "bin/appli/icon_stamp/%s.bntx", name->field_8);
    else
        strcpy(path, "bin/appli/icon_stamp/item_dummy.bntx");
    Unk_27e15e0_MoveName(*static_cast<Unk_23f4660_Name*>(a0), Unk_f1db30(path));
    *static_cast<u32*>(a1) = 0;
}

// 0x7101268410
void Unk_1268410(void* a0, void* a1, u32 a2, u32 a3) {
    char path[0x104] = {};
    const u32 number = a2 != 0 ? Unk_786a40(a2, 0x15) + 1 : 0;
    switch (a3) {
        case 0:
            snprintf(path, sizeof(path), "bin/appli/pokecamp/pokecamp_curry_p_%02d.bntx", number);
            break;
        case 1:
            snprintf(path, sizeof(path), "bin/appli/pokecamp/pokecamp_curry_s_%02d.bntx", number);
            break;
        case 2:
            snprintf(path, sizeof(path), "bin/appli/pokecamp/pokecamp_curry_m_%02d.bntx", number);
            break;
        case 3:
            snprintf(path, sizeof(path), "bin/appli/pokecamp/pokecamp_curry_l_%02d.bntx", number);
            break;
    }
    Unk_27e15e0_MoveName(*static_cast<Unk_23f4660_Name*>(a0), Unk_f1db30(path));
    *static_cast<u32*>(a1) = 0;
}
