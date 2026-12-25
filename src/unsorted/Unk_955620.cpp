// Scope: common
// The battle scene's ball particles: one written for any ball is replaced by
// that of the ball in use. Placeholder names: rename once the class is known.
#include <stdio.h>
#include <string.h>

#include <types.h>

#include "unsorted/Unk_23f4660.h"
#include "unsorted/Unk_d0c0.h"
#include "unsorted/Unk_f67230.h"

// The path of a file as a name (0x7100946300, an Unk_5e20_Path there: the
// same layout).
Unk_23f4660_Name Unk_946300(const char* path);

struct Unk_955620_Self {
    u8 _0[0x1740];
    u32 field_1740[4];  // the balls
};
PKMN_OFFSET_ASSERT(Unk_955620_Self, field_1740, 0x1740);

// Whether a file is this one: a name without a file of its own keeps its hash
// first.
inline bool Unk_IsFile(const Unk_23f4660_Name& name, const char* path) {
    const u64& hash =
        name.field_18 == 0 ? reinterpret_cast<const u64&>(name.field_0) : name.field_8;
    const u64 other = Unk_5cfaf0_Name::Hash(path);
    return hash == other;
}

// Whether a name is one of any ball's particles: which of the two.
inline bool Unk_FindKind(const Unk_23f4660_Name& name, char* path, size_t size, char* kind) {
    for (u32 ball = 1; ball < 27; ++ball) {
        snprintf(path, size, "bin/battle/waza/particle/eb_set/eb%03d_ballout.ptcl", ball);
        if (Unk_IsFile(name, path)) {
            strcpy(kind, "ballout");
            return true;
        }
        snprintf(path, size, "bin/battle/waza/particle/eb_set/eb%03d_capture.ptcl", ball);
        if (Unk_IsFile(name, path)) {
            strcpy(kind, "capture");
            return true;
        }
    }
    return false;
}

// 0x7100955620
void Unk_955620(Unk_955620_Self* self, Unk_23f4660_Name* name, s32 index) {
    char path[0x60];
    char kind[0x10];
    if (!Unk_FindKind(*name, path, sizeof(path), kind))
        return;
    const u32 ball = self->field_1740[index];
    const char* const format = "bin/battle/waza/particle/eb_set/eb%03d_%s.ptcl";
    if (ball >= 1 && ball <= 26)
        snprintf(path, sizeof(path), format, ball, kind);
    else
        snprintf(path, sizeof(path), format, 4, kind);
    Unk_27e15e0_MoveName(*name, Unk_946300(path));
}
