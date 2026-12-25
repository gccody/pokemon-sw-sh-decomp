// Scope: common
// The trainer data's readers: each loads the file of an id (its path in the
// game's archive is in the format string) and copies its data out.
// Placeholder names: rename once the classes are known.
#include <types.h>

#include <cstdio>
#include <cstring>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_236d3d8.h"
#include "unsorted/Unk_23f4660.h"
#include "unsorted/Unk_5dd790.h"

struct Unk_14522a0_Result;
struct Unk_1453a90_Object;

// 0x710076d0d0: the name of a path.
Unk_23f4660_Name Unk_76d0d0(const char* path);
u32 Unk_1453960(u32 id);

// 0x71014522a0
void Unk_14522a0(Unk_14522a0_Result* out, Unk_239a418_Allocator* heap, s32 id) {
    char path[0x100];
    snprintf(path, sizeof(path), "bin/trainer/trainer_data/trainer_data_%03d.bin", Unk_1453960(id));
    Unk_23f4660_Name name = Unk_76d0d0(path);
    Unk_236d618 holder;
    Unk_5dd790_Load(holder, name, heap);
    memcpy(out, Unk_5dd790_FileOf(holder)->field_190, 0x14);
}

// 0x71014524b0
Unk_236d618 Unk_14524b0(void* heap, u32 id) {
    char path[0x100];
    snprintf(path, sizeof(path), "bin/trainer/trainer_data/trainer_data_%03d.bin", Unk_1453960(id));
    Unk_23f4660_Name name = Unk_76d0d0(path);
    Unk_236d618 holder;
    Unk_5dd790_Request(holder, name, heap);
    return holder;
}

// 0x71014532b0
void Unk_14532b0(void* out, void* heap, u32 id) {
    char path[0x100];
    snprintf(path, sizeof(path), "bin/trainer_msg/trmsg_%03d.bin", id);
    Unk_23f4660_Name name = Unk_76d0d0(path);
    Unk_236d618 holder;
    Unk_5dd790_Load(holder, name, heap);
    memcpy(out, Unk_5dd790_FileOf(holder)->field_190, 0xb0);
}

// 0x7101453750
void Unk_1453750(void* out, void* heap, u32 id) {
    char path[0x100];
    snprintf(path, sizeof(path), "bin/trainer/trainer_poke/trainer_poke_%03d.bin", Unk_1453960(id));
    Unk_23f4660_Name name = Unk_76d0d0(path);
    Unk_236d618 holder;
    Unk_5dd790_Load(holder, name, heap);
    memcpy(out, Unk_5dd790_FileOf(holder)->field_190, 0xc0);
}

// 0x7101453ab0
void Unk_1453ab0(Unk_1453a90_Object* out, Unk_239a418_Allocator* heap, u32 id) {
    char path[0x100];
    snprintf(path, sizeof(path), "bin/trainer/trainer_type/trainer_type_%03d.bin", id);
    Unk_23f4660_Name name = Unk_76d0d0(path);
    Unk_236d618 holder;
    Unk_5dd790_Load(holder, name, heap);
    memcpy(out, Unk_5dd790_FileOf(holder)->field_190, 0x118);
}
