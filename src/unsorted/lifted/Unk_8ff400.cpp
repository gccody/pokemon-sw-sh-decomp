// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14aaec0_Parts;
struct Unk_23f4760;
struct Unk_e83850;
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
inline u64 Unk_Hash(const char* name, u64 hash = 0xcbf29ce484222645) {
    for (; *name != '\0'; ++name)
        hash = (hash ^ static_cast<u8>(*name)) * 0x100000001b3;
    return hash;
}
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_8ff400_Self_10;
struct Unk_8ff400_Self {
    u64 _0[0x2];
    Unk_8ff400_Self_10* field_10;
    struct {
        u8 field_18[0x64];
    };
    u8 _7c[0xac];
    u64 field_128;
    u64 field_130;
    u64 field_138;
    u64 field_140;
    u64 field_148;
    u64 field_150;
    u64 field_158;
};
PKMN_OFFSET_ASSERT(Unk_8ff400_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_8ff400_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_8ff400_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_8ff400_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_8ff400_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_8ff400_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_8ff400_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_8ff400_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_8ff400_Self, field_158, 0x158);
struct Unk_8ff400_Locala8 {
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
PKMN_OFFSET_ASSERT(Unk_8ff400_Locala8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8ff400_Locala8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_8ff400_Locala8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_8ff400_Locala8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_8ff400_Locala8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_8ff400_Locala8, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_8ff400_Locala8, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_8ff400_Locala8, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_8ff400_Locala8, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_8ff400_Locala8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_8ff400_Locala8, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_8ff400_Locala8, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_8ff400_Locala8, field_60, 0x60);
struct Unk_8ff400_Self_10 {
    u64 _0[0x36];
    void* field_1b0;
};
PKMN_OFFSET_ASSERT(Unk_8ff400_Self_10, field_1b0, 0x1b0);
struct Unk_8ff8c0_Self_158;
struct Unk_8ff8c0_Self {
    u64 _0[0x2];
    void* field_10;
    u8 _18[0xa8];
    u8 field_c0[0x48];
    u64 field_108;
    u8 _110[0x10];
    u32 field_120;
    u8 _124[0x24];
    u8 field_148[0x8];
    u8 field_150[0x8];
    Unk_8ff8c0_Self_158* field_158;
};
PKMN_OFFSET_ASSERT(Unk_8ff8c0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_8ff8c0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_8ff8c0_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_8ff8c0_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_8ff8c0_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_8ff8c0_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_8ff8c0_Self, field_158, 0x158);
struct Unk_8ff8c0_Self_158 {
    u64 _0[0xb];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_8ff8c0_Self_158, field_58, 0x58);
struct Unk_8ed370_Result_40;
struct Unk_8ed370_Result {
    u64 _0[0x8];
    Unk_8ed370_Result_40* field_40;
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8ed370_Result, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_8ed370_Result, field_48, 0x48);
struct Unk_8ed370_Result_40 {
    u64 _0[0x2];
    u32 field_10;
    u8 _14[0x14];
};
PKMN_OFFSET_ASSERT(Unk_8ed370_Result_40, field_10, 0x10);
extern "C" int snprintf(char*, unsigned long, const char*, ...);
u64 Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
Unk_8ed370_Result* Unk_8ed370(void*, u32);
void Unk_e83850_call(const Unk_e83850*, void*);
void Unk_e83a40(Unk_23f4760*);
void Unk_8ed490(void*, void*);
void Unk_8ff9a0(void*);

// 0x71008ff400
void Unk_8ff400(void* a0, void* a1) {
    Unk_8ff400_Self* self = static_cast<Unk_8ff400_Self*>(a0);
    u8* p1_ = static_cast<u8*>(a1);
    *reinterpret_cast<Unk_Block<0x64>*>(self->field_18) = *reinterpret_cast<Unk_Block<0x64>*>(p1_);
    Unk_8ff400_Self_10* p0 = self->field_10;
    Unk_8ff400_Locala8 l0;
    l0.field_60 = 0;
    l0.field_50 = 0;
    l0.field_58 = 0;
    l0.field_40 = 0;
    l0.field_48 = 0;
    l0.field_30 = 0;
    l0.field_38 = 0;
    l0.field_20 = 0;
    l0.field_28 = 0;
    l0.field_10 = 0;
    l0.field_18 = 0;
    l0.field_0 = 0;
    l0.field_8 = 0;
    if (*p1_ != 0) {
        snprintf(reinterpret_cast<char*>(&l0), 0x64, "pane_%s_%s",
                 reinterpret_cast<const char*>(p1_), "T_fb_00");
    } else {
        snprintf(reinterpret_cast<char*>(&l0), 0x64, "pane_%s", "T_fb_00");
    }
    u64 v0 = Unk_Hash(reinterpret_cast<const char*>(&l0));
    self->field_128 = v0;
    l0.field_60 = 0;
    l0.field_50 = 0;
    l0.field_58 = 0;
    l0.field_40 = 0;
    l0.field_48 = 0;
    l0.field_30 = 0;
    l0.field_38 = 0;
    l0.field_20 = 0;
    l0.field_28 = 0;
    l0.field_10 = 0;
    l0.field_18 = 0;
    l0.field_0 = 0;
    l0.field_8 = 0;
    if (*p1_ != 0) {
        snprintf(reinterpret_cast<char*>(&l0), 0x64, "pane_%s_%s",
                 reinterpret_cast<const char*>(p1_), "T_turn_00");
    } else {
        snprintf(reinterpret_cast<char*>(&l0), 0x64, "pane_%s", "T_turn_00");
    }
    u64 v1 = Unk_Hash(reinterpret_cast<const char*>(&l0));
    self->field_130 = v1;
    l0.field_60 = 0;
    l0.field_50 = 0;
    l0.field_58 = 0;
    l0.field_40 = 0;
    l0.field_48 = 0;
    l0.field_30 = 0;
    l0.field_38 = 0;
    l0.field_20 = 0;
    l0.field_28 = 0;
    l0.field_10 = 0;
    l0.field_18 = 0;
    l0.field_0 = 0;
    l0.field_8 = 0;
    if (*p1_ != 0) {
        snprintf(reinterpret_cast<char*>(&l0), 0x64, "pane_%s_%s",
                 reinterpret_cast<const char*>(p1_), "T_fb_01");
    } else {
        snprintf(reinterpret_cast<char*>(&l0), 0x64, "pane_%s", "T_fb_01");
    }
    u64 v2 = Unk_Hash(reinterpret_cast<const char*>(&l0));
    self->field_138 = v2;
    l0.field_60 = 0;
    l0.field_50 = 0;
    l0.field_58 = 0;
    l0.field_40 = 0;
    l0.field_48 = 0;
    l0.field_30 = 0;
    l0.field_38 = 0;
    l0.field_20 = 0;
    l0.field_28 = 0;
    l0.field_10 = 0;
    l0.field_18 = 0;
    l0.field_0 = 0;
    l0.field_8 = 0;
    if (*p1_ != 0) {
        snprintf(reinterpret_cast<char*>(&l0), 0x64, "pane_%s_%s",
                 reinterpret_cast<const char*>(p1_), "T_turn_01");
    } else {
        snprintf(reinterpret_cast<char*>(&l0), 0x64, "pane_%s", "T_turn_01");
    }
    u64 v3 = Unk_Hash(reinterpret_cast<const char*>(&l0));
    self->field_140 = v3;
    l0.field_60 = 0;
    l0.field_50 = 0;
    l0.field_58 = 0;
    l0.field_40 = 0;
    l0.field_48 = 0;
    l0.field_30 = 0;
    l0.field_38 = 0;
    l0.field_20 = 0;
    l0.field_28 = 0;
    l0.field_10 = 0;
    l0.field_18 = 0;
    l0.field_0 = 0;
    l0.field_8 = 0;
    if (*p1_ != 0) {
        snprintf(reinterpret_cast<char*>(&l0), 0x64, "anime_%s_%s",
                 reinterpret_cast<const char*>(p1_), "reset");
    } else {
        snprintf(reinterpret_cast<char*>(&l0), 0x64, "anime_%s", "reset");
    }
    u64 v4 = Unk_Hash(reinterpret_cast<const char*>(&l0));
    self->field_148 = v4;
    l0.field_60 = 0;
    l0.field_50 = 0;
    l0.field_58 = 0;
    l0.field_40 = 0;
    l0.field_48 = 0;
    l0.field_30 = 0;
    l0.field_38 = 0;
    l0.field_20 = 0;
    l0.field_28 = 0;
    l0.field_10 = 0;
    l0.field_18 = 0;
    l0.field_0 = 0;
    l0.field_8 = 0;
    if (*p1_ != 0) {
        snprintf(reinterpret_cast<char*>(&l0), 0x64, "anime_%s_%s",
                 reinterpret_cast<const char*>(p1_), "keep");
    } else {
        snprintf(reinterpret_cast<char*>(&l0), 0x64, "anime_%s", "keep");
    }
    u64 v5 = Unk_Hash(reinterpret_cast<const char*>(&l0));
    self->field_150 = v5;
    l0.field_60 = 0;
    l0.field_50 = 0;
    l0.field_58 = 0;
    l0.field_40 = 0;
    l0.field_48 = 0;
    l0.field_30 = 0;
    l0.field_38 = 0;
    l0.field_20 = 0;
    l0.field_28 = 0;
    l0.field_10 = 0;
    l0.field_18 = 0;
    l0.field_0 = 0;
    l0.field_8 = 0;
    u64 v7;
    if (*p1_ != 0) {
        snprintf(reinterpret_cast<char*>(&l0), 0x64, "pane_%s", reinterpret_cast<const char*>(p1_));
        u64 v6 = Unk_Hash(reinterpret_cast<const char*>(&l0));
        v7 = v6;
    } else {
        v7 = 0xcbf29ce484222645;
    }
    l0.field_0 = v7;
    self->field_158 = Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(p0->field_1b0),
                                  *reinterpret_cast<u64*>(&l0));
}

// 0x71008ff8c0
void Unk_8ff8c0(void* a0, void* a1) {
    Unk_8ff8c0_Self* self = static_cast<Unk_8ff8c0_Self*>(a0);
    Unk_8ed370_Result* r0 = Unk_8ed370(a1, 0);
    void* p0 = self->field_10;
    self->field_120 = 0;
    self->field_108 = 0;
    Unk_e83850_call(static_cast<const Unk_e83850*>(p0), self->field_148);
    Unk_e83850_call(static_cast<const Unk_e83850*>(p0), self->field_150);
    Unk_e83a40(static_cast<Unk_23f4760*>(p0));
    if (r0 != nullptr) {
        u64 v0 = r0->field_48;
        if (v0 != 0) {
            Unk_8ed370_Result_40* p1 = r0->field_40;
            Unk_8ed370_Result_40* p2 = reinterpret_cast<Unk_8ed370_Result_40*>(
                reinterpret_cast<Unk_Stride<0x8>*>(p1) +
                reinterpret_cast<u64>(static_cast<Unk_Stride<0x4>*>(reinterpret_cast<void*>(v0)) +
                                      v0));
            Unk_8ed370_Result_40* p3 = p1;
            do {
                if (p3->field_10 - 1 <= 2) {
                    Unk_8ed490(self->field_c0, p3);
                }
                p3 = p3 + 1;
            } while (p3 != p2);
        }
    }
    Unk_8ff8c0_Self_158* p4 = self->field_158;
    u64 v1 = self->field_108;
    u8 v2 = p4->field_58;
    if (v1 != 0) {
        p4->field_58 = v2 | 1;
        Unk_8ff9a0(self);
        return;
    }
    p4->field_58 = v2 & 0xfe;
}
