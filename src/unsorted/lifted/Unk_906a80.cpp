// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_14aaec0_Parts;
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
template <u32 N>
struct Unk_Block1 {
    u8 bytes[N];
};
inline u64 Unk_Hash(const char* name, u64 hash = 0xcbf29ce484222645) {
    for (; *name != '\0'; ++name)
        hash = (hash ^ static_cast<u8>(*name)) * 0x100000001b3;
    return hash;
}
struct Unk_906a80_Self_10;
struct Unk_906a80_Self {
    u64 _0[0x2];
    Unk_906a80_Self_10* field_10;
    u8 _18[0x80];
    u8 field_98;
    u8 _99[0x7];
    struct {
        u8 field_a0[0x5d];
    };
    u8 _fd[0x3];
    u64 field_100;
    u64 field_108;
    u64 field_110;
    u64 field_118;
    u64 field_120;
    u64 field_128;
    u64 field_130;
    u64 field_138;
    u64 field_140;
    u8 _148[0x8];
    u64 field_150;
    u64 field_158;
    u64 field_160;
    u64 field_168;
    u64 field_170;
    u64 field_178;
    u8 field_180;
};
PKMN_OFFSET_ASSERT(Unk_906a80_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_906a80_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_906a80_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_906a80_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_906a80_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_906a80_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_906a80_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_906a80_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_906a80_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_906a80_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_906a80_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_906a80_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_906a80_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_906a80_Self, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_906a80_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_906a80_Self, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_906a80_Self, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_906a80_Self, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_906a80_Self, field_180, 0x180);
struct Unk_906a80_Arg1 {
    u64 field_0;
    struct {
        u8 field_8[0x5d];
    };
};
PKMN_OFFSET_ASSERT(Unk_906a80_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_906a80_Arg1, field_8, 0x8);
struct Unk_906a80_Locala8 {
    u8 field_0;
    u8 field_1[0x67];
};
PKMN_OFFSET_ASSERT(Unk_906a80_Locala8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_906a80_Locala8, field_1, 0x1);
struct Unk_906a80_Self_10 {
    u64 _0[0x36];
    void* field_1b0;
};
PKMN_OFFSET_ASSERT(Unk_906a80_Self_10, field_1b0, 0x1b0);
void Unk_8eeaa0(void*, void*);
extern "C" int snprintf(char*, unsigned long, const char*, ...);
u64 Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
extern u8 Unk_1b035e4 __attribute__((visibility("hidden")));

// 0x7100906a80
void Unk_906a80(void* a0, void* a1) {
    Unk_906a80_Self* self = static_cast<Unk_906a80_Self*>(a0);
    Unk_906a80_Arg1* p1_ = static_cast<Unk_906a80_Arg1*>(a1);
    void* p0 = &self->field_98;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x98) = p1_->field_0;
    *reinterpret_cast<Unk_Block1<0x5d>*>(self->field_a0) =
        *reinterpret_cast<Unk_Block1<0x5d>*>(p1_->field_8);
    Unk_906a80_Locala8 l0;
    *reinterpret_cast<Unk_Block<0x64>*>(&l0) = *reinterpret_cast<Unk_Block<0x64>*>(p1_);
    Unk_8eeaa0(self, &l0);
    memset(&l0, 0, 0x64);
    u8 v0;
    u32 v1;
    if (self->field_98 != 0) {
        snprintf(reinterpret_cast<char*>(&l0), 0x64, "pane_%s", static_cast<const char*>(p0));
        v0 = l0.field_0;
        v1 = v0;
    } else {
        v1 = 0;
    }
    u64 v6;
    if (v1 != 0) {
        u8* p1 = l0.field_1;
        u64 v2 = 0xcbf29ce484222645;
        u32 v3 = v0;
        do {
            u64 v4 = (v2 ^ static_cast<u8>(static_cast<u64>(v3))) * 0x100000001b3;
            u8 v5 = *p1;
            p1 = p1 + 1;
            v2 = v4;
            v3 = v5;
        } while (v3 != 0);
        *reinterpret_cast<u64*>(&l0) = v2;
        if (v2 == 0xcbf29ce484222645 || v2 == 0) {
            v6 = 0;
        } else {
            u64 r0 = Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(self->field_10->field_1b0),
                                 *reinterpret_cast<u64*>(&l0));
            v6 = r0;
        }
    } else {
        *reinterpret_cast<u64*>(&l0) = 0xcbf29ce484222645;
        v6 = 0;
    }
    self->field_100 = v6;
    memset(&l0, 0, 0x64);
    if (self->field_98 != 0) {
        snprintf(reinterpret_cast<char*>(&l0), 0x64, "pane_%s_%s", static_cast<const char*>(p0),
                 "P_ball_00");
    } else {
        snprintf(reinterpret_cast<char*>(&l0), 0x64, "pane_%s", "P_ball_00");
    }
    u8 v7 = l0.field_0;
    u64 v8;
    if (v7 == 0) {
        *reinterpret_cast<u64*>(&l0) = 0xcbf29ce484222645;
        v8 = 0;
    } else {
        u8* p2 = l0.field_1;
        u64 v9 = 0xcbf29ce484222645;
        u32 v10 = v7;
        do {
            u64 v11 = (v9 ^ static_cast<u8>(static_cast<u64>(v10))) * 0x100000001b3;
            u8 v12 = *p2;
            p2 = p2 + 1;
            v9 = v11;
            v10 = v12;
        } while (v10 != 0);
        *reinterpret_cast<u64*>(&l0) = v9;
        if (v9 == 0xcbf29ce484222645 || v9 == 0) {
            v8 = 0;
        } else {
            u64 r1 = Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(self->field_10->field_1b0),
                                 *reinterpret_cast<u64*>(&l0));
            v8 = r1;
        }
    }
    self->field_108 = v8;
    memset(&l0, 0, 0x64);
    if (self->field_98 != 0) {
        snprintf(reinterpret_cast<char*>(&l0), 0x64, "pane_%s_%s", static_cast<const char*>(p0),
                 "P_ball_01");
    } else {
        snprintf(reinterpret_cast<char*>(&l0), 0x64, "pane_%s", "P_ball_01");
    }
    u8 v13 = l0.field_0;
    u64 v14;
    if (v13 == 0) {
        *reinterpret_cast<u64*>(&l0) = 0xcbf29ce484222645;
        v14 = 0;
    } else {
        u8* p3 = l0.field_1;
        u64 v15 = 0xcbf29ce484222645;
        u32 v16 = v13;
        do {
            u64 v17 = (v15 ^ static_cast<u8>(static_cast<u64>(v16))) * 0x100000001b3;
            u8 v18 = *p3;
            p3 = p3 + 1;
            v15 = v17;
            v16 = v18;
        } while (v16 != 0);
        *reinterpret_cast<u64*>(&l0) = v15;
        if (v15 == 0xcbf29ce484222645 || v15 == 0) {
            v14 = 0;
        } else {
            u64 r2 = Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(self->field_10->field_1b0),
                                 *reinterpret_cast<u64*>(&l0));
            v14 = r2;
        }
    }
    self->field_110 = v14;
    memset(&l0, 0, 0x64);
    if (self->field_98 != 0) {
        snprintf(reinterpret_cast<char*>(&l0), 0x64, "pane_%s_%s", static_cast<const char*>(p0),
                 "P_ball_02");
    } else {
        snprintf(reinterpret_cast<char*>(&l0), 0x64, "pane_%s", "P_ball_02");
    }
    u8 v19 = l0.field_0;
    u64 v20;
    if (v19 == 0) {
        *reinterpret_cast<u64*>(&l0) = 0xcbf29ce484222645;
        v20 = 0;
    } else {
        u8* p4 = l0.field_1;
        u64 v21 = 0xcbf29ce484222645;
        u32 v22 = v19;
        do {
            u64 v23 = (v21 ^ static_cast<u8>(static_cast<u64>(v22))) * 0x100000001b3;
            u8 v24 = *p4;
            p4 = p4 + 1;
            v21 = v23;
            v22 = v24;
        } while (v22 != 0);
        *reinterpret_cast<u64*>(&l0) = v21;
        if (v21 == 0xcbf29ce484222645 || v21 == 0) {
            v20 = 0;
        } else {
            u64 r3 = Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(self->field_10->field_1b0),
                                 *reinterpret_cast<u64*>(&l0));
            v20 = r3;
        }
    }
    self->field_118 = v20;
    memset(&l0, 0, 0x64);
    if (self->field_98 != 0) {
        snprintf(reinterpret_cast<char*>(&l0), 0x64, "pane_%s_%s", static_cast<const char*>(p0),
                 "P_ball_03");
    } else {
        snprintf(reinterpret_cast<char*>(&l0), 0x64, "pane_%s", "P_ball_03");
    }
    u8 v25 = l0.field_0;
    u64 v26;
    if (v25 == 0) {
        *reinterpret_cast<u64*>(&l0) = 0xcbf29ce484222645;
        v26 = 0;
    } else {
        u8* p5 = l0.field_1;
        u64 v27 = 0xcbf29ce484222645;
        u32 v28 = v25;
        do {
            u64 v29 = (v27 ^ static_cast<u8>(static_cast<u64>(v28))) * 0x100000001b3;
            u8 v30 = *p5;
            p5 = p5 + 1;
            v27 = v29;
            v28 = v30;
        } while (v28 != 0);
        *reinterpret_cast<u64*>(&l0) = v27;
        if (v27 == 0xcbf29ce484222645 || v27 == 0) {
            v26 = 0;
        } else {
            u64 r4 = Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(self->field_10->field_1b0),
                                 *reinterpret_cast<u64*>(&l0));
            v26 = r4;
        }
    }
    self->field_120 = v26;
    memset(&l0, 0, 0x64);
    if (self->field_98 != 0) {
        snprintf(reinterpret_cast<char*>(&l0), 0x64, "pane_%s_%s", static_cast<const char*>(p0),
                 "P_ball_04");
    } else {
        snprintf(reinterpret_cast<char*>(&l0), 0x64, "pane_%s", "P_ball_04");
    }
    u8 v31 = l0.field_0;
    u64 v32;
    if (v31 == 0) {
        *reinterpret_cast<u64*>(&l0) = 0xcbf29ce484222645;
        v32 = 0;
    } else {
        u8* p6 = l0.field_1;
        u64 v33 = 0xcbf29ce484222645;
        u32 v34 = v31;
        do {
            u64 v35 = (v33 ^ static_cast<u8>(static_cast<u64>(v34))) * 0x100000001b3;
            u8 v36 = *p6;
            p6 = p6 + 1;
            v33 = v35;
            v34 = v36;
        } while (v34 != 0);
        *reinterpret_cast<u64*>(&l0) = v33;
        if (v33 == 0xcbf29ce484222645 || v33 == 0) {
            v32 = 0;
        } else {
            u64 r5 = Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(self->field_10->field_1b0),
                                 *reinterpret_cast<u64*>(&l0));
            v32 = r5;
        }
    }
    self->field_128 = v32;
    memset(&l0, 0, 0x64);
    if (self->field_98 != 0) {
        snprintf(reinterpret_cast<char*>(&l0), 0x64, "pane_%s_%s", static_cast<const char*>(p0),
                 "P_ball_05");
    } else {
        snprintf(reinterpret_cast<char*>(&l0), 0x64, "pane_%s", "P_ball_05");
    }
    u8 v37 = l0.field_0;
    u64 v38;
    if (v37 == 0) {
        *reinterpret_cast<u64*>(&l0) = 0xcbf29ce484222645;
        v38 = 0;
    } else {
        u8* p7 = l0.field_1;
        u64 v39 = 0xcbf29ce484222645;
        u32 v40 = v37;
        do {
            u64 v41 = (v39 ^ static_cast<u8>(static_cast<u64>(v40))) * 0x100000001b3;
            u8 v42 = *p7;
            p7 = p7 + 1;
            v39 = v41;
            v40 = v42;
        } while (v40 != 0);
        *reinterpret_cast<u64*>(&l0) = v39;
        if (v39 == 0xcbf29ce484222645 || v39 == 0) {
            v38 = 0;
        } else {
            u64 r6 = Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(self->field_10->field_1b0),
                                 *reinterpret_cast<u64*>(&l0));
            v38 = r6;
        }
    }
    self->field_130 = v38;
    memset(&l0, 0, 0x64);
    if (self->field_98 != 0) {
        snprintf(reinterpret_cast<char*>(&l0), 0x64, "anime_%s_%s", static_cast<const char*>(p0),
                 reinterpret_cast<const char*>(&Unk_1b035e4));
    } else {
        snprintf(reinterpret_cast<char*>(&l0), 0x64, "anime_%s",
                 reinterpret_cast<const char*>(&Unk_1b035e4));
    }
    u64 v43 = Unk_Hash(reinterpret_cast<const char*>(&l0));
    self->field_138 = v43;
    memset(&l0, 0, 0x64);
    if (self->field_98 != 0) {
        snprintf(reinterpret_cast<char*>(&l0), 0x64, "anime_%s_%s", static_cast<const char*>(p0),
                 "in_3");
    } else {
        snprintf(reinterpret_cast<char*>(&l0), 0x64, "anime_%s", "in_3");
    }
    u64 v44 = Unk_Hash(reinterpret_cast<const char*>(&l0));
    self->field_140 = v44;
    memset(&l0, 0, 0x64);
    if (self->field_98 != 0) {
        snprintf(reinterpret_cast<char*>(&l0), 0x64, "anime_%s_%s", static_cast<const char*>(p0),
                 "color_ball_00");
    } else {
        snprintf(reinterpret_cast<char*>(&l0), 0x64, "anime_%s", "color_ball_00");
    }
    u64 v45 = Unk_Hash(reinterpret_cast<const char*>(&l0));
    self->field_150 = v45;
    memset(&l0, 0, 0x64);
    if (self->field_98 != 0) {
        snprintf(reinterpret_cast<char*>(&l0), 0x64, "anime_%s_%s", static_cast<const char*>(p0),
                 "color_ball_01");
    } else {
        snprintf(reinterpret_cast<char*>(&l0), 0x64, "anime_%s", "color_ball_01");
    }
    u64 v46 = Unk_Hash(reinterpret_cast<const char*>(&l0));
    self->field_158 = v46;
    memset(&l0, 0, 0x64);
    if (self->field_98 != 0) {
        snprintf(reinterpret_cast<char*>(&l0), 0x64, "anime_%s_%s", static_cast<const char*>(p0),
                 "color_ball_02");
    } else {
        snprintf(reinterpret_cast<char*>(&l0), 0x64, "anime_%s", "color_ball_02");
    }
    u64 v47 = Unk_Hash(reinterpret_cast<const char*>(&l0));
    self->field_160 = v47;
    memset(&l0, 0, 0x64);
    if (self->field_98 != 0) {
        snprintf(reinterpret_cast<char*>(&l0), 0x64, "anime_%s_%s", static_cast<const char*>(p0),
                 "color_ball_03");
    } else {
        snprintf(reinterpret_cast<char*>(&l0), 0x64, "anime_%s", "color_ball_03");
    }
    u64 v48 = Unk_Hash(reinterpret_cast<const char*>(&l0));
    self->field_168 = v48;
    memset(&l0, 0, 0x64);
    if (self->field_98 != 0) {
        snprintf(reinterpret_cast<char*>(&l0), 0x64, "anime_%s_%s", static_cast<const char*>(p0),
                 "color_ball_04");
    } else {
        snprintf(reinterpret_cast<char*>(&l0), 0x64, "anime_%s", "color_ball_04");
    }
    u64 v49 = Unk_Hash(reinterpret_cast<const char*>(&l0));
    self->field_170 = v49;
    memset(&l0, 0, 0x64);
    if (self->field_98 != 0) {
        snprintf(reinterpret_cast<char*>(&l0), 0x64, "anime_%s_%s", static_cast<const char*>(p0),
                 "color_ball_05");
    } else {
        snprintf(reinterpret_cast<char*>(&l0), 0x64, "anime_%s", "color_ball_05");
    }
    u64 v50 = Unk_Hash(reinterpret_cast<const char*>(&l0));
    self->field_178 = v50;
    self->field_180 = 1;
}
