// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_15bbc10 {
    Unk_15bbc10(const u32&);
    Unk_15bbc10() {}
    u32 field_0;
    u8 _4[0x14];
};
PKMN_OFFSET_ASSERT(Unk_15bbc10, field_0, 0x0);
struct Unk_159af30_Self {
    u64 _0[0x43];
    u32 field_218;
    u8 _21c[0x1c];
    u32 field_238;
};
PKMN_OFFSET_ASSERT(Unk_159af30_Self, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_159af30_Self, field_238, 0x238);
extern "C" int snprintf(char*, unsigned long, const char*, ...);
extern "C" int atoi(const char*);
void Unk_15b87a0(void*);

// 0x710159af30
void Unk_159af30(void* a0) {
    Unk_159af30_Self* self = static_cast<Unk_159af30_Self*>(a0);
    void* p0 = &self->field_218;
    Unk_15bbc10 l0;
    new (&l0) Unk_15bbc10(0x80680001);
    if (self->field_218 != l0.field_0) {
        new (&l0) Unk_15bbc10(0x80680010);
        if (self->field_218 == l0.field_0) {
            u32 v0 = self->field_238;
            snprintf(reinterpret_cast<char*>(&l0), 9, "2%03d%04d", v0 & 0x1ff, v0 >> 9 & 0x1fff);
            atoi(reinterpret_cast<const char*>(&l0));
            return;
        }
    }
    Unk_15b87a0(p0);
}
