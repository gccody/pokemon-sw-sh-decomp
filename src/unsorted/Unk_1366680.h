#pragma once
// A class of game/unk_133d350 (vtable 0x7102432468) whose data is one block of
// the scrambled block store (src/unsorted/families/Unk_13471e0.h): nine tables
// of 32-bit entries, each with an id in its low 15 bits, sized after the
// counts Unk_7860a0 gives for kinds 0 to 8 (Unk_1366680 checks they fit), and
// a pointer to each table. Placeholder names: rename once the class is known.
#include <cstring>

#include <types.h>

#include "unsorted/Unk_2431de8.h"

// An entry of one of the tables: an id in the low 15 bits.
struct Unk_1366540_Entry {
    u32 field_0 : 15;
    u32 field_0_15 : 17;
};
PKMN_SIZE_ASSERT(Unk_1366540_Entry, 0x4);

// The block: what goes to the store.
struct Unk_1366540_T {
    Unk_1366540_Entry field_0[60];
    Unk_1366540_Entry field_f0[30];
    Unk_1366540_Entry field_168[20];
    Unk_1366540_Entry field_1b8[80];
    Unk_1366540_Entry field_2f8[550];
    Unk_1366540_Entry field_b90[210];
    Unk_1366540_Entry field_ed8[100];
    Unk_1366540_Entry field_1068[100];
    Unk_1366540_Entry field_11f8[64];
};
PKMN_SIZE_ASSERT(Unk_1366540_T, 0x12f8);
PKMN_OFFSET_ASSERT(Unk_1366540_T, field_2f8, 0x2f8);
PKMN_OFFSET_ASSERT(Unk_1366540_T, field_11f8, 0x11f8);

// claims Unk_2432458
class Unk_2432458 : public Unk_2431de8 {
public:
    Unk_2432458();
    ~Unk_2432458() override;
    void vf7() override;  // clear the block and write it
    void vf8() override;  // read the block from the store
    void vf9() override;  // write it
    // Copies a block in.
    virtual void vf10(const void* src) { std::memcpy(&field_60, src, sizeof(field_60)); }
    virtual u8* vf11() { return reinterpret_cast<u8*>(&field_60); }
    virtual u32 vf12() { return sizeof(field_60); }
    // Clears the block. The argument is unused here; vf7 passes null.
    virtual void vf13(void* arg);

    // The table of `kind` (0 to 8) and its size; null (and 0) for another.
    Unk_1366540_Entry* Unk_1366a40(s32 kind, u32* count);
    // The entry of `id` in the table of its kind, null if there's none.
    Unk_1366540_Entry* Unk_1366b40(u16 id);

    Unk_1366540_T field_60;
    Unk_1366540_Entry* field_1358;
    Unk_1366540_Entry* field_1360;
    Unk_1366540_Entry* field_1368;
    Unk_1366540_Entry* field_1370;
    Unk_1366540_Entry* field_1378;
    Unk_1366540_Entry* field_1380;
    Unk_1366540_Entry* field_1388;
    Unk_1366540_Entry* field_1390;
    Unk_1366540_Entry* field_1398;
};
PKMN_OFFSET_ASSERT(Unk_2432458, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2432458, field_1358, 0x1358);
PKMN_SIZE_ASSERT(Unk_2432458, 0x13a0);
