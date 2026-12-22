// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_e83430;
inline u64 Unk_Hash(const char* name, u64 hash = 0xcbf29ce484222645) {
    for (; *name != '\0'; ++name)
        hash = (hash ^ static_cast<u8>(*name)) * 0x100000001b3;
    return hash;
}
struct Unk_91f4e0_Arg1;
struct Unk_91f4e0_Self_610;
struct Unk_91f4e0_Self_618;
struct Unk_91f4e0_Self {
    u64 _0[0xbe];
    Unk_91f4e0_Arg1* field_5f0;
    u8 _5f8[0x8];
    u32 field_600;
    u8 _604[0xc];
    Unk_91f4e0_Self_610* field_610;
    Unk_91f4e0_Self_618* field_618;
    void* field_620;
    void* field_628;
};
PKMN_OFFSET_ASSERT(Unk_91f4e0_Self, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_91f4e0_Self, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_91f4e0_Self, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_91f4e0_Self, field_618, 0x618);
PKMN_OFFSET_ASSERT(Unk_91f4e0_Self, field_620, 0x620);
PKMN_OFFSET_ASSERT(Unk_91f4e0_Self, field_628, 0x628);
struct Unk_91f4e0_Self_618 {
    u64 _0[0xb];
    union {
        u8 field_58;
        struct {
            u8 field_58_0 : 1, : 7;
        };
    };
};
PKMN_OFFSET_ASSERT(Unk_91f4e0_Self_618, field_58, 0x58);
struct Unk_91f4e0_Self_610 {
    u64 _0[0xb];
    union {
        u8 field_58;
        struct {
            u8 field_58_0 : 1, : 7;
        };
    };
};
PKMN_OFFSET_ASSERT(Unk_91f4e0_Self_610, field_58, 0x58);
struct Unk_91f4e0_Arg1_40 {
    u32 field_0;
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_91f4e0_Arg1_40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_91f4e0_Arg1_40, field_4, 0x4);
struct Unk_91f4e0_Arg1 {
    u64 _0[0x8];
    Unk_91f4e0_Arg1_40* field_40;
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_91f4e0_Arg1, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_91f4e0_Arg1, field_48, 0x48);
struct Unk_91f920_Self_5f0;
struct Unk_91f920_Self {
    u64 _0[0x20];
    u8 field_100[0x3c0];
    u64 field_4c0;
    u8 _4c8[0x128];
    Unk_91f920_Self_5f0* field_5f0;
    u8 _5f8[0x8];
    u32 field_600;
};
PKMN_OFFSET_ASSERT(Unk_91f920_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_91f920_Self, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_91f920_Self, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_91f920_Self, field_600, 0x600);
struct Unk_91f920_Local98 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u64 field_48;
    u64 field_50;
    u64 field_58;
    u32 field_60;
    u8 _64[0x4];
};
PKMN_OFFSET_ASSERT(Unk_91f920_Local98, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_91f920_Local98, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_91f920_Local98, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_91f920_Local98, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_91f920_Local98, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_91f920_Local98, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_91f920_Local98, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_91f920_Local98, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_91f920_Local98, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_91f920_Local98, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_91f920_Local98, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_91f920_Local98, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_91f920_Local98, field_60, 0x60);
struct Unk_91f920_Self_5f0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_91f920_Self_5f0, field_48, 0x48);
struct Unk_91fa70_Self_5f0;
struct Unk_91fa70_Self {
    u64 _0[0x20];
    u8 field_100[0x3c0];
    u64 field_4c0;
    u8 _4c8[0x128];
    Unk_91fa70_Self_5f0* field_5f0;
    u8 _5f8[0x8];
    u32 field_600;
};
PKMN_OFFSET_ASSERT(Unk_91fa70_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_91fa70_Self, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_91fa70_Self, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_91fa70_Self, field_600, 0x600);
struct Unk_91fa70_Local98 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u64 field_48;
    u64 field_50;
    u64 field_58;
    u32 field_60;
    u8 _64[0x4];
};
PKMN_OFFSET_ASSERT(Unk_91fa70_Local98, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_91fa70_Local98, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_91fa70_Local98, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_91fa70_Local98, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_91fa70_Local98, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_91fa70_Local98, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_91fa70_Local98, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_91fa70_Local98, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_91fa70_Local98, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_91fa70_Local98, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_91fa70_Local98, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_91fa70_Local98, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_91fa70_Local98, field_60, 0x60);
struct Unk_91fa70_Self_5f0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_91fa70_Self_5f0, field_48, 0x48);
void Unk_14e1a00(void*, bool);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
void Unk_91f690(void*);
void Unk_1500c40(u64);
extern "C" int snprintf(char*, unsigned long, const char*, ...);
void Unk_e83430_call(const Unk_e83430*, void*);

// 0x710091f4e0
void Unk_91f4e0(void* a0, void* a1, u32 a2) {
    Unk_91f4e0_Self* self = static_cast<Unk_91f4e0_Self*>(a0);
    Unk_91f4e0_Arg1* p1_ = static_cast<Unk_91f4e0_Arg1*>(a1);
    self->field_600 = 0;
    self->field_5f0 = p1_;
    u32 v0 = p1_->field_48 > 1;
    self->field_618->field_58_0 = v0 != 0;
    self->field_610->field_58_0 = v0 != 0;
    Unk_14e1a00(self->field_620, v0);
    Unk_14e1a00(self->field_628, v0);
    if (a2 == 0) {
        return;
    }
    Unk_91f4e0_Arg1* p0 = self->field_5f0;
    u64 v1 = p0->field_48;
    Unk_91f4e0_Arg1_40* p1 = p0->field_40;
    Unk_91f4e0_Arg1_40* p2 = p1;
    u32 v2 = 0;
    for (;;) {
        if (p2 == &p1[v1]) {
            return;
        }
        if (p2->field_4 != 0 && p2->field_0 == a2) {
            break;
        }
        p2 = p2 + 1;
        v2 = v2 + 1;
    }
    self->field_600 = v2;
}

// 0x710091f920
void Unk_91f920(void* a0) {
    Unk_91f920_Self* self = static_cast<Unk_91f920_Self*>(a0);
    Unk_91f920_Self_5f0* p0 = self->field_5f0;
    if (p0 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    u64 v0 = p0->field_48;
    if (v0 == 0) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    u32 v1 = self->field_600 + 1;
    void* p1 = self->field_100;
    self->field_600 = v1 - static_cast<u32>(static_cast<u64>(v1) / v0) * static_cast<u32>(v0);
    Unk_91f690(self);
    u64 v2 = self->field_4c0;
    if (v2 != 0) {
        Unk_1500c40(v2);
    }
    Unk_91f920_Local98 l1;
    char l0[100] = {};
    strcpy(l0, "L_cursorR_00");
    l1.field_60 = 0;
    l1.field_50 = 0;
    l1.field_58 = 0;
    l1.field_40 = 0;
    l1.field_48 = 0;
    l1.field_30 = 0;
    l1.field_38 = 0;
    l1.field_20 = 0;
    l1.field_28 = 0;
    l1.field_10 = 0;
    l1.field_18 = 0;
    l1.field_0 = 0;
    l1.field_8 = 0;
    snprintf(reinterpret_cast<char*>(&l1), 0x64, "anime_%s_%s", reinterpret_cast<const char*>(&l0),
             "select");
    u64 v3 = Unk_Hash(reinterpret_cast<const char*>(&l1));
    l1.field_0 = v3;
    Unk_e83430_call(static_cast<const Unk_e83430*>(p1), &l1);
}

// 0x710091fa70
void Unk_91fa70(void* a0) {
    Unk_91fa70_Self* self = static_cast<Unk_91fa70_Self*>(a0);
    Unk_91fa70_Self_5f0* p0 = self->field_5f0;
    if (p0 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    u64 v0 = p0->field_48;
    if (v0 == 0) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    u32 v1 = static_cast<u32>(v0) + self->field_600 - 1;
    void* p1 = self->field_100;
    self->field_600 = v1 - static_cast<u32>(static_cast<u64>(v1) / v0) * static_cast<u32>(v0);
    Unk_91f690(self);
    u64 v2 = self->field_4c0;
    if (v2 != 0) {
        Unk_1500c40(v2);
    }
    Unk_91fa70_Local98 l1;
    char l0[100] = {};
    strcpy(l0, "L_cursorL_00");
    l1.field_60 = 0;
    l1.field_50 = 0;
    l1.field_58 = 0;
    l1.field_40 = 0;
    l1.field_48 = 0;
    l1.field_30 = 0;
    l1.field_38 = 0;
    l1.field_20 = 0;
    l1.field_28 = 0;
    l1.field_10 = 0;
    l1.field_18 = 0;
    l1.field_0 = 0;
    l1.field_8 = 0;
    snprintf(reinterpret_cast<char*>(&l1), 0x64, "anime_%s_%s", reinterpret_cast<const char*>(&l0),
             "select");
    u64 v3 = Unk_Hash(reinterpret_cast<const char*>(&l1));
    l1.field_0 = v3;
    Unk_e83430_call(static_cast<const Unk_e83430*>(p1), &l1);
}
