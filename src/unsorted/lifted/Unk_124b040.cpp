// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

inline u64 Unk_Hash(const char* name, u64 hash = 0xcbf29ce484222645) {
    for (; *name != '\0'; ++name)
        hash = (hash ^ static_cast<u8>(*name)) * 0x100000001b3;
    return hash;
}
struct Unk_124b040_S0 {
    void* field_0;
    u8 _8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_124b040_S0, field_0, 0x0);
struct Unk_124b040_Self_0 {
    u64 _0[0x56];
    u64 field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_124b040_Self_0, field_2b0, 0x2b0);
struct Unk_124b040_Self {
    Unk_124b040_Self_0* field_0;
    s32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_124b040_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_124b040_Self, field_8, 0x8);
bool Unk_14ab2b0(u64, u64);
extern u8 Unk_2426b28;

// 0x710124b040
bool Unk_124b040(void* a0) {
    Unk_124b040_Self* self = static_cast<Unk_124b040_Self*>(a0);
    Unk_124b040_Self_0* p0 = self->field_0;
    u64 v0 = Unk_Hash(static_cast<const char*>(
        reinterpret_cast<Unk_124b040_S0*>(&Unk_2426b28)[self->field_8].field_0));
    u64 l0;
    l0 = v0;
    u64 v1 = p0->field_2b0;
    if (v1 != 0 && !Unk_14ab2b0(v1, reinterpret_cast<u64>(&l0))) {
        return false;
    }
    return true;
}
