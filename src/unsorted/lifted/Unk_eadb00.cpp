// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct tm;
struct Unk_eadb10_S0 {
    u64 _0[0x3];
};
struct Unk_eadb70_Self {
    u64 _0[0xa];
    u64 field_50;
    u8 _58[0xc];
    u32 field_64;
    u64 field_68;
};
PKMN_OFFSET_ASSERT(Unk_eadb70_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_eadb70_Self, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_eadb70_Self, field_68, 0x68);
struct Unk_eadb70_Local68 {
    u32 _0[0x1];
    u32 field_4;
    u32 field_8;
    u8 _c[0x2c];
};
PKMN_OFFSET_ASSERT(Unk_eadb70_Local68, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_eadb70_Local68, field_8, 0x8);
extern "C" long mktime(tm*);
extern "C" tm* localtime_r(const long*, tm*);

// 0x7100eadb00
void Unk_eadb00(void* a0) {
    mktime(static_cast<tm*>(a0));
}

// 0x7100eadb10
Unk_eadb10_S0 Unk_eadb10(u64 a0) {
    Unk_eadb10_S0 result;
    u64 l0;
    l0 = a0;
    localtime_r(reinterpret_cast<const long*>(&l0), reinterpret_cast<tm*>(&result));
    return result;
}

// 0x7100eadb70
u64 Unk_eadb70(void* a0, u32 a1, u32 a2) {
    Unk_eadb70_Self* self = static_cast<Unk_eadb70_Self*>(a0);
    self->field_64 = 1;
    u32 v0 = a1;
    self->field_68 = self->field_50;
    Unk_eadb70_Local68 l0;
    localtime_r(reinterpret_cast<const long*>(&self->field_68), reinterpret_cast<tm*>(&l0));
    void* p0 = &self->field_68;
    l0.field_4 = a2;
    l0.field_8 = v0;
    s64 r0 = mktime(reinterpret_cast<tm*>(&l0));
    self->field_68 = r0;
    return r0;
}
