// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

template <u32 N>
struct Unk_Block2 {
    u16 words[N / 2];
};
inline u64 Unk_Hash(const char* name, u64 hash = 0xcbf29ce484222645) {
    for (; *name != '\0'; ++name)
        hash = (hash ^ static_cast<u8>(*name)) * 0x100000001b3;
    return hash;
}
struct Unk_8fc510_Self {
    u64 _0[0x3];
    u8 field_18;
    u8 _19[0x7];
    struct {
        u8 field_20[0x5e];
    };
    u8 _7e[0xa];
    u64 field_88;
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
};
PKMN_OFFSET_ASSERT(Unk_8fc510_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_8fc510_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_8fc510_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_8fc510_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_8fc510_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_8fc510_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_8fc510_Self, field_a8, 0xa8);
struct Unk_8fc510_Arg1 {
    u64 field_0;
    struct {
        u8 field_8[0x5e];
    };
};
PKMN_OFFSET_ASSERT(Unk_8fc510_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8fc510_Arg1, field_8, 0x8);
struct Unk_8fc510_S0 {
    u64 _0[0xd];
};
extern "C" int snprintf(char*, unsigned long, const char*, ...);

// 0x71008fc510
void Unk_8fc510(void* a0, void* a1) {
    Unk_8fc510_Self* self = static_cast<Unk_8fc510_Self*>(a0);
    Unk_8fc510_Arg1* p1_ = static_cast<Unk_8fc510_Arg1*>(a1);
    void* p0 = &self->field_18;
    Unk_8fc510_S0 l0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x18) = p1_->field_0;
    *reinterpret_cast<Unk_Block2<0x5e>*>(reinterpret_cast<void*>(
        reinterpret_cast<u64>(self) + 0x20)) = *reinterpret_cast<Unk_Block2<0x5e>*>(p1_->field_8);
    memset(&l0, 0, 0x64);
    if (self->field_18 != 0) {
        const char* p1 = "anime_%s_%s";
        snprintf(reinterpret_cast<char*>(&l0), 0x64, p1, static_cast<const char*>(p0),
                 "pattern_DM_in");
    } else {
        snprintf(reinterpret_cast<char*>(&l0), 0x64, "anime_%s", "pattern_DM_in");
    }
    u64 v0 = Unk_Hash(reinterpret_cast<const char*>(&l0));
    self->field_88 = v0;
    memset(&l0, 0, 0x64);
    if (self->field_18 != 0) {
        snprintf(reinterpret_cast<char*>(&l0), 0x64, "anime_%s_%s", static_cast<const char*>(p0),
                 "pattern_DM_out");
    } else {
        snprintf(reinterpret_cast<char*>(&l0), 0x64, "anime_%s", "pattern_DM_out");
    }
    u64 v1 = Unk_Hash(reinterpret_cast<const char*>(&l0));
    self->field_90 = v1;
    memset(&l0, 0, 0x64);
    if (self->field_18 != 0) {
        snprintf(reinterpret_cast<char*>(&l0), 0x64, "anime_%s_%s", static_cast<const char*>(p0),
                 "pattern_ouen_in");
    } else {
        snprintf(reinterpret_cast<char*>(&l0), 0x64, "anime_%s", "pattern_ouen_in");
    }
    u64 v2 = Unk_Hash(reinterpret_cast<const char*>(&l0));
    self->field_98 = v2;
    memset(&l0, 0, 0x64);
    if (self->field_18 != 0) {
        snprintf(reinterpret_cast<char*>(&l0), 0x64, "anime_%s_%s", static_cast<const char*>(p0),
                 "pattern_ouen_out");
    } else {
        snprintf(reinterpret_cast<char*>(&l0), 0x64, "anime_%s", "pattern_ouen_out");
    }
    u64 v3 = Unk_Hash(reinterpret_cast<const char*>(&l0));
    self->field_a0 = v3;
    memset(&l0, 0, 0x64);
    if (self->field_18 != 0) {
        snprintf(reinterpret_cast<char*>(&l0), 0x64, "anime_%s_%s", static_cast<const char*>(p0),
                 "pattern_base");
    } else {
        snprintf(reinterpret_cast<char*>(&l0), 0x64, "anime_%s", "pattern_base");
    }
    u64 v4 = Unk_Hash(reinterpret_cast<const char*>(&l0));
    self->field_a8 = v4;
}
