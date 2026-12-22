// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_69fa10_Self {
    u32 _0[0xc3];
    bool field_30c;
    u8 _30d[0x3f];
    u32 field_34c;
};
PKMN_OFFSET_ASSERT(Unk_69fa10_Self, field_30c, 0x30c);
PKMN_OFFSET_ASSERT(Unk_69fa10_Self, field_34c, 0x34c);
extern "C" int snprintf(char*, unsigned long, const char*, ...);

// 0x710069fa10
void Unk_69fa10(void* a0, u64 a1, u32 a2) {
    Unk_69fa10_Self* self = static_cast<Unk_69fa10_Self*>(a0);
    self->field_34c = a2;
    void* p0 = &self->field_30c;
    if (a1 != 0 && a2 != 2) {
        snprintf(static_cast<char*>(p0), 0x3f, "%s", reinterpret_cast<const char*>(a1));
        return;
    }
    self->field_30c = false;
}
