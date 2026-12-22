// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_23f4760;
inline u64 Unk_Hash(const char* name, u64 hash = 0xcbf29ce484222645) {
    for (; *name != '\0'; ++name)
        hash = (hash ^ static_cast<u8>(*name)) * 0x100000001b3;
    return hash;
}
struct Unk_12b3e00_Local98 {
    u64 field_0;
    u8 _8[0x60];
};
PKMN_OFFSET_ASSERT(Unk_12b3e00_Local98, field_0, 0x0);
struct Unk_12b3e00_Self {
    u64 _0[0x20];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_12b3e00_Self, field_100, 0x100);
extern "C" int snprintf(char*, unsigned long, const char*, ...);
void Unk_e83930(Unk_23f4760*, const u64&, f32);

// 0x71012b3e00
void Unk_12b3e00(void* a0, u32 a1) {
    Unk_12b3e00_Self* self = static_cast<Unk_12b3e00_Self*>(a0);
    Unk_12b3e00_Local98 l0;
    memset(&l0, 0, 0x64);
    snprintf(reinterpret_cast<char*>(&l0), 0x64, "anime_%s", "status");
    u64 v0 = Unk_Hash(reinterpret_cast<const char*>(&l0));
    l0.field_0 = v0;
    if (a1 != 2) {
        if (a1 == 0) {
            Unk_e83930(reinterpret_cast<Unk_23f4760*>(self->field_100),
                       *reinterpret_cast<u64*>(&l0), 0.0f);
            return;
        }
        if (a1 != 1) {
            return;
        }
        Unk_e83930(reinterpret_cast<Unk_23f4760*>(self->field_100), *reinterpret_cast<u64*>(&l0),
                   1.0f);
        return;
    }
    Unk_e83930(reinterpret_cast<Unk_23f4760*>(self->field_100), *reinterpret_cast<u64*>(&l0), 2.0f);
}
