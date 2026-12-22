// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_239a418;
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
inline u64 Unk_Hash(const char* name, u64 hash = 0xcbf29ce484222645) {
    for (; *name != '\0'; ++name)
        hash = (hash ^ static_cast<u8>(*name)) * 0x100000001b3;
    return hash;
}
struct Unk_f121d0_Localb8 {
    u64 field_0;
    u8 _8[0x18];
};
PKMN_OFFSET_ASSERT(Unk_f121d0_Localb8, field_0, 0x0);
struct Unk_f121d0_Self_138 {
    u64 _0[0x20];
    u8 field_100[0x4e0];
    void* field_5e0;
    u8 _5e8[0x90];
    struct {
        u8 field_678[0x20];
    };
};
PKMN_OFFSET_ASSERT(Unk_f121d0_Self_138, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_f121d0_Self_138, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_f121d0_Self_138, field_678, 0x678);
struct Unk_f121d0_Local98 {
    u64 field_0;
    u8 _8[0x60];
};
PKMN_OFFSET_ASSERT(Unk_f121d0_Local98, field_0, 0x0);
struct Unk_f121d0_Self {
    u64 _0[0xc];
    u8 field_60;
    u8 _61[0xcf];
    void* field_130;
    Unk_f121d0_Self_138* field_138;
    u8 _140[0xc];
    u32 field_14c;
};
PKMN_OFFSET_ASSERT(Unk_f121d0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_f121d0_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_f121d0_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_f121d0_Self, field_14c, 0x14c);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
extern "C" int snprintf(char*, unsigned long, const char*, ...);
void Unk_8f2570(void*, u64, void*, u32, u32);

// 0x7100f121d0
void Unk_f121d0(void* a0, u32 a1) {
    Unk_f121d0_Self* self = static_cast<Unk_f121d0_Self*>(a0);
    Unk_f121d0_Self_138* p0 = self->field_138;
    Unk_f121d0_Local98 l1;
    Unk_f121d0_Localb8 l0;
    *reinterpret_cast<Unk_Block<0x20>*>(&l0) = *reinterpret_cast<Unk_Block<0x20>*>(p0->field_678);
    void* p1 = p0->field_5e0;
    void* p2 = self->field_130;
    void* p3 = p0->field_100;
    Unk_67d450(static_cast<Unk_239a418*>(p2), reinterpret_cast<u64*>(&l0),
               static_cast<Unk_239a418*>(p1));
    memset(&l1, 0, 0x64);
    void* p4 = &self->field_60;
    if (self->field_60 != 0) {
        snprintf(reinterpret_cast<char*>(&l1), 0x64, "pane_%s_%s", static_cast<const char*>(p4),
                 "T_lv_00");
    } else {
        snprintf(reinterpret_cast<char*>(&l1), 0x64, "pane_%s", "T_lv_00");
    }
    u64 v0 = Unk_Hash(reinterpret_cast<const char*>(&l1));
    l1.field_0 = v0;
    Unk_8f2570(p3, reinterpret_cast<u64>(&l1), p1, 0, a1);
    self->field_14c = a1;
}
