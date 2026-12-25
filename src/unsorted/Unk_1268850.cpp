// Scope: common
// The camp's pictures by number (bin/appli/pokecamp): each function names the
// file of one, moves the name into the first argument and clears the second.
// Placeholder names: rename once the functions are known.
#include <stdio.h>

#include <types.h>

#include "unsorted/Unk_23f4660.h"
#include "unsorted/Unk_f67230.h"

// The path of a file as a name (0x7100f1db30, an Unk_5e20_Path there: the
// same layout).
Unk_23f4660_Name Unk_f1db30(const char* path);
u32 Unk_786a40(u32 id, u32 field);

// 0x7101268850
void Unk_1268850(Unk_23f4660_Name* name, u32* arg1, u32 id) {
    char path[0x104] = {};
    snprintf(path, sizeof(path), "bin/appli/pokecamp/pokecamp_food_%02d.bntx",
             Unk_786a40(id, 0x15));
    Unk_27e15e0_MoveName(*name, Unk_f1db30(path));
    *arg1 = 0;
}

// 0x7101268c10
void Unk_1268c10(Unk_23f4660_Name* name, u32* arg1, u32 id) {
    char path[0x104] = {};
    snprintf(path, sizeof(path), "bin/appli/pokecamp/pokecamp_kinomi_%02d.bntx",
             Unk_786a40(id, 0x17));
    Unk_27e15e0_MoveName(*name, Unk_f1db30(path));
    *arg1 = 0;
}

// 0x7101268da0
void Unk_1268da0(Unk_23f4660_Name* name, u32* arg1, u32 number) {
    char path[0x104] = {};
    snprintf(path, sizeof(path), "bin/appli/pokecamp/pokecamp_result_bg_%02d.bntx", number);
    Unk_27e15e0_MoveName(*name, Unk_f1db30(path));
    *arg1 = 0;
}
