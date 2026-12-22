// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_23f4760;
struct Unk_23fb720_Item;
inline u64 Unk_Hash(const char* name, u64 hash = 0xcbf29ce484222645) {
    for (; *name != '\0'; ++name)
        hash = (hash ^ static_cast<u8>(*name)) * 0x100000001b3;
    return hash;
}
struct Unk_f13480_Local88 {
    u64 field_0;
    u8 _8[0x60];
};
PKMN_OFFSET_ASSERT(Unk_f13480_Local88, field_0, 0x0);
struct Unk_f13480_Self_138;
struct Unk_f13480_Self {
    u32 _0[0x31];
    u8 field_c4;
    u8 _c5[0x73];
    Unk_f13480_Self_138* field_138;
    u8 _140[0x8];
    u32 field_148;
    u8 _14c[0x4];
    u32 field_150;
    u32 field_154;
    u32 field_158;
    u8 field_15c;
};
PKMN_OFFSET_ASSERT(Unk_f13480_Self, field_c4, 0xc4);
PKMN_OFFSET_ASSERT(Unk_f13480_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_f13480_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_f13480_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_f13480_Self, field_154, 0x154);
PKMN_OFFSET_ASSERT(Unk_f13480_Self, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_f13480_Self, field_15c, 0x15c);
struct Unk_f13480_Self_138 {
    u64 _0[0x20];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_f13480_Self_138, field_100, 0x100);
extern "C" int snprintf(char*, unsigned long, const char*, ...);
void Unk_e83930(Unk_23f4760*, const u64&, f32);
void Unk_f121d0(void*, u32);
void Unk_f125c0(void*, u32);

// 0x7100f13480
void Unk_f13480(Unk_23fb720_Item* a0) {
    Unk_f13480_Self* self = reinterpret_cast<Unk_f13480_Self*>(a0);
    Unk_f13480_Local88 l0;
    u32 v0;
    void* p0;
    u64 v1;
label0:;
    if (self->field_15c != 0) {
    label1:;
        v0 = self->field_150;
        memset(&l0, 0, 0x64);
        p0 = &self->field_c4;
        if (self->field_c4 != 0) {
        label2:;
            snprintf(reinterpret_cast<char*>(&l0), 0x64, "anime_%s_%s",
                     static_cast<const char*>(p0), "gauge_scale");
        } else {
        label3:;
            snprintf(reinterpret_cast<char*>(&l0), 0x64, "anime_%s", "gauge_scale");
        }
    label4:;
        v1 = Unk_Hash(reinterpret_cast<const char*>(&l0));
    label5:;
        l0.field_0 = v1;
        Unk_e83930(reinterpret_cast<Unk_23f4760*>(self->field_138->field_100),
                   *reinterpret_cast<u64*>(&l0), static_cast<f32>(0x64 - v0));
        self->field_148 = v0;
        Unk_f121d0(self, self->field_158);
        if (self->field_154 != self->field_158) {
        label6:;
            Unk_f125c0(self, 0);
        label7:;
            return;
        }
    label8:;
        return;
    }
label9:;
}
