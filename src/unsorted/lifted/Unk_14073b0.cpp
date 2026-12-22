// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14aaec0_Parts;
struct Unk_23f4760;
struct Unk_5cfaf0_Name;
struct Unk_239a418_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239a418_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    void vf0();
    Unk_239a418();
    u8 _58[0x8];
};
struct Unk_2437d48 : Unk_239a418 {
    virtual void vf6();
    virtual void vf7();
    void vf0();
    Unk_2437d48(u64, u32);
    u64 field_60;
    u32 field_68;
    u32 field_6c;
    u64 field_70;
    u64 field_78;
    u8 _80[0x5];
    u8 field_85;
    u8 _86[0x16];
    u16 field_9c;
    u8 _9e[0x2];
    u32 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_2437d48, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2437d48, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_2437d48, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(Unk_2437d48, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_2437d48, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_2437d48, field_85, 0x85);
PKMN_OFFSET_ASSERT(Unk_2437d48, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_2437d48, field_a0, 0xa0);
struct Unk_14087a0_Self_68;
struct Unk_2437eb8 : Unk_239a418 {
    virtual void vf6();
    virtual void vf7();
    void vf0();
    Unk_2437eb8(u64, void*);
    u64 field_60;
    Unk_14087a0_Self_68* field_68;
    u32 field_70;
    u8 _74[0x4];
    u64 field_78;
};
PKMN_OFFSET_ASSERT(Unk_2437eb8, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2437eb8, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_2437eb8, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_2437eb8, field_78, 0x78);
struct Unk_14087a0_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_14087a0_Self_68 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14087a0_Self_68, field_48, 0x48);
struct Unk_2438198 : Unk_239a418 {
    virtual void vf6();
    virtual void vf7();
    void vf0();
    Unk_2438198(u64, u64);
    u64 field_60;
    u64 field_68;
    u32 field_70;
};
PKMN_OFFSET_ASSERT(Unk_2438198, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2438198, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_2438198, field_70, 0x70);
struct Unk_1412270_Local40;
struct Unk_5cfad0_Literal {
    Unk_1412270_Local40 Unk_5cfad0() const;
};
struct Unk_1412270_Local40_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1412270_Local40_18;
struct Unk_1412270_Local40 {
    u64 field_0;
    u8 _8[0x10];
    Unk_1412270_Local40_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_1412270_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1412270_Local40, field_18, 0x18);
struct Unk_14aad40_Result {
    u8 _0[0x58];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_14aad40_Result, field_58, 0x58);
struct Unk_1412270_Self {
    u8 _0[0x100];
    u8 field_100[0x1b0];
    void* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_1412270_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_1412270_Self, field_2b0, 0x2b0);
struct Unk_1412270_Local40_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1412270_Local40_18, field_48, 0x48);
struct Unk_1412c70_Self_0 {
    u8 _0[0x4c0];
    u64 field_4c0;
    u8 _4c8[0x5f8];
    u64 field_ac0;
    u8 _ac8[0x18];
    u8 field_ae0[0x60];
    u64 field_b40;
    u8 _b48[0x18];
    u8 field_b60[0x60];
    u64 field_bc0;
    u8 _bc8[0x18];
    u8 field_be0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1412c70_Self_0, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_1412c70_Self_0, field_ac0, 0xac0);
PKMN_OFFSET_ASSERT(Unk_1412c70_Self_0, field_ae0, 0xae0);
PKMN_OFFSET_ASSERT(Unk_1412c70_Self_0, field_b40, 0xb40);
PKMN_OFFSET_ASSERT(Unk_1412c70_Self_0, field_b60, 0xb60);
PKMN_OFFSET_ASSERT(Unk_1412c70_Self_0, field_bc0, 0xbc0);
PKMN_OFFSET_ASSERT(Unk_1412c70_Self_0, field_be0, 0xbe0);
struct Unk_14156f0_Result;
struct Unk_14156f0_Self_68_60 {
    virtual Unk_14156f0_Result* vf0();
    u8 _8[0x39];
    u8 field_41;
};
PKMN_OFFSET_ASSERT(Unk_14156f0_Self_68_60, field_41, 0x41);
struct Unk_14156f0_Self_78 {
    u8 _0[0x970];
    bool field_970;
    u8 _971[0x4f];
    u64 field_9c0;
    u64 field_9c8;
    u64 field_9d0;
    u64 field_9d8;
    u8 field_9e0[0x60];
    u64 field_a40;
    u64 field_a48;
    u64 field_a50;
    u64 field_a58;
    u8 field_a60[0x60];
    u64 field_ac0;
    u64 field_ac8;
    u64 field_ad0;
    u64 field_ad8;
    u8 field_ae0[0x60];
    u64 field_b40;
    u64 field_b48;
    u64 field_b50;
    u64 field_b58;
    u8 field_b60[0x60];
    u64 field_bc0;
    u64 field_bc8;
    u64 field_bd0;
    u64 field_bd8;
    u8 field_be0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_14156f0_Self_78, field_970, 0x970);
PKMN_OFFSET_ASSERT(Unk_14156f0_Self_78, field_9c0, 0x9c0);
PKMN_OFFSET_ASSERT(Unk_14156f0_Self_78, field_9c8, 0x9c8);
PKMN_OFFSET_ASSERT(Unk_14156f0_Self_78, field_9d0, 0x9d0);
PKMN_OFFSET_ASSERT(Unk_14156f0_Self_78, field_9d8, 0x9d8);
PKMN_OFFSET_ASSERT(Unk_14156f0_Self_78, field_9e0, 0x9e0);
PKMN_OFFSET_ASSERT(Unk_14156f0_Self_78, field_a40, 0xa40);
PKMN_OFFSET_ASSERT(Unk_14156f0_Self_78, field_a48, 0xa48);
PKMN_OFFSET_ASSERT(Unk_14156f0_Self_78, field_a50, 0xa50);
PKMN_OFFSET_ASSERT(Unk_14156f0_Self_78, field_a58, 0xa58);
PKMN_OFFSET_ASSERT(Unk_14156f0_Self_78, field_a60, 0xa60);
PKMN_OFFSET_ASSERT(Unk_14156f0_Self_78, field_ac0, 0xac0);
PKMN_OFFSET_ASSERT(Unk_14156f0_Self_78, field_ac8, 0xac8);
PKMN_OFFSET_ASSERT(Unk_14156f0_Self_78, field_ad0, 0xad0);
PKMN_OFFSET_ASSERT(Unk_14156f0_Self_78, field_ad8, 0xad8);
PKMN_OFFSET_ASSERT(Unk_14156f0_Self_78, field_ae0, 0xae0);
PKMN_OFFSET_ASSERT(Unk_14156f0_Self_78, field_b40, 0xb40);
PKMN_OFFSET_ASSERT(Unk_14156f0_Self_78, field_b48, 0xb48);
PKMN_OFFSET_ASSERT(Unk_14156f0_Self_78, field_b50, 0xb50);
PKMN_OFFSET_ASSERT(Unk_14156f0_Self_78, field_b58, 0xb58);
PKMN_OFFSET_ASSERT(Unk_14156f0_Self_78, field_b60, 0xb60);
PKMN_OFFSET_ASSERT(Unk_14156f0_Self_78, field_bc0, 0xbc0);
PKMN_OFFSET_ASSERT(Unk_14156f0_Self_78, field_bc8, 0xbc8);
PKMN_OFFSET_ASSERT(Unk_14156f0_Self_78, field_bd0, 0xbd0);
PKMN_OFFSET_ASSERT(Unk_14156f0_Self_78, field_bd8, 0xbd8);
PKMN_OFFSET_ASSERT(Unk_14156f0_Self_78, field_be0, 0xbe0);
struct Unk_14156f0_Self_68 {
    u8 _0[0x60];
    Unk_14156f0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_14156f0_Self_68, field_60, 0x60);
struct Unk_14156f0_Self {
    u8 _0[0x68];
    Unk_14156f0_Self_68* field_68;
    u8 _70[0x8];
    Unk_14156f0_Self_78* field_78;
    void* field_80;
    u8 _88[0x4];
    u32 field_8c;
};
PKMN_OFFSET_ASSERT(Unk_14156f0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_14156f0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_14156f0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_14156f0_Self, field_8c, 0x8c);
struct Unk_14156f0_Result {
    Unk_14156f0_Result* field_0;
};
PKMN_OFFSET_ASSERT(Unk_14156f0_Result, field_0, 0x0);
struct Unk_24384b0 {
    static Unk_14156f0_Result* Unk_GetType();
};
void Unk_e833a0(Unk_23f4760*, const char*);
void Unk_1502120(const Unk_5cfaf0_Name&);
Unk_14aad40_Result* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
extern Unk_5cfad0_Literal Unk_2438808 __attribute__((visibility("hidden")));
void Unk_1500c40(u64);
void Unk_eb8a30(void*, u32);
void Unk_1412180(void*);

// 0x71014073b0
Unk_2437d48::Unk_2437d48(u64 a0, u32 a1) : Unk_239a418() {
    field_60 = a0;
    field_68 = 0;
    field_6c = a1;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x7d) = 0;
    field_9c = 0;
    field_70 = 0;
    field_78 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x94) = 0;
    field_a0 = 0;
    field_85 = 1;
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(this) + 0x86) = 0x46;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x8c) = 0x100000000;
}

// 0x71014087a0
Unk_2437eb8::Unk_2437eb8(u64 a0, void* a1) : Unk_239a418() {
    Unk_14087a0_Self_68** p2_ = static_cast<Unk_14087a0_Self_68**>(a1);
    field_60 = a0;
    Unk_14087a0_Self_68* p0 = *p2_;
    field_68 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_14087a0_Self_68_48*>(&p0->field_48)->vf2();
    }
    field_70 = 0;
    field_78 = 0;
}

// 0x710140a3f0
Unk_2438198::Unk_2438198(u64 a0, u64 a1) : Unk_239a418() {
    field_70 = 0;
    field_60 = a0;
    field_68 = a1;
}

// 0x7101412270
void Unk_1412270(void* a0) {
    Unk_1412270_Self* self = static_cast<Unk_1412270_Self*>(a0);
    Unk_e833a0(reinterpret_cast<Unk_23f4760*>(self->field_100), "anime_out");
    Unk_1412270_Local40 l0 = (&Unk_2438808)->Unk_5cfad0();
    Unk_1502120(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_1412270_Local40_18* p0 = l0.field_18;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1412270_Local40_18_48*>(&p0->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    l0.field_0 = 0x598d0e60e0a45d28;
    Unk_14aad40_Result* r0 = Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(self->field_2b0),
                                         *reinterpret_cast<u64*>(&l0));
    r0->field_58 &= 0xfe;
}

// 0x7101412c70
void Unk_1412c70(void* a0, u64 a1, void* a2) {
    Unk_1412c70_Self_0** self = static_cast<Unk_1412c70_Self_0**>(a0);
    u32* p2_ = static_cast<u32*>(a2);
    u32 v0 = *p2_;
    Unk_1412c70_Self_0* p0 = *self;
    if (v0 != 0) {
        if (v0 != 1) {
            if (v0 == 3) {
                u64 v1 = p0->field_ac0;
                if (v1 != 0) {
                    reinterpret_cast<void (*)(void*)>(v1)(p0->field_ae0);
                }
            }
            u64 v2 = p0->field_4c0;
            if (v2 == 0) {
                return;
            }
            Unk_1500c40(v2);
            return;
        }
        u64 v3 = p0->field_bc0;
        if (v3 == 0) {
            u64 v4 = p0->field_4c0;
            if (v4 == 0) {
                return;
            }
            Unk_1500c40(v4);
            return;
        }
        reinterpret_cast<void (*)(void*)>(v3)(p0->field_be0);
    } else {
        u64 v5 = p0->field_b40;
        if (v5 == 0) {
            u64 v6 = p0->field_4c0;
            if (v6 == 0) {
                return;
            }
            Unk_1500c40(v6);
            return;
        }
        reinterpret_cast<void (*)(void*)>(v5)(p0->field_b60);
    }
    u64 v7 = p0->field_4c0;
    if (v7 == 0) {
        return;
    }
    Unk_1500c40(v7);
}

// 0x71014156f0
void Unk_14156f0(void* a0) {
    Unk_14156f0_Self* self = static_cast<Unk_14156f0_Self*>(a0);
    Unk_14156f0_Self_68_60* p0 = self->field_68->field_60;
    Unk_14156f0_Result* r0 = p0->vf0();
    Unk_14156f0_Result* r1 = Unk_24384b0::Unk_GetType();
    Unk_14156f0_Result* p1 = r0;
    for (;;) {
        if (p1 == r1) {
            break;
        }
        Unk_14156f0_Result* p2 = p1->field_0;
        p1 = p2;
    }
    if (p0->field_41 != 0 && self->field_8c == 3) {
        Unk_eb8a30(self->field_80, 1);
    }
    Unk_14156f0_Self_78* p3 = self->field_78;
    u64 v0 = p3->field_9c8;
    if (v0 != 0) {
        p3->field_9d8 = 0;
        p3->field_9d0 = 0;
        p3->field_9c8 = 0;
        p3->field_9c0 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p3->field_9e0);
    }
    u64 v1 = p3->field_a48;
    if (v1 != 0) {
        p3->field_a58 = 0;
        p3->field_a50 = 0;
        p3->field_a48 = 0;
        p3->field_a40 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(p3->field_a60);
    }
    u64 v2 = p3->field_ac8;
    if (v2 != 0) {
        p3->field_ad8 = 0;
        p3->field_ad0 = 0;
        p3->field_ac8 = 0;
        p3->field_ac0 = 0;
        reinterpret_cast<void (*)(void*)>(v2)(p3->field_ae0);
    }
    u64 v3 = p3->field_b48;
    if (v3 != 0) {
        p3->field_b58 = 0;
        p3->field_b50 = 0;
        p3->field_b48 = 0;
        p3->field_b40 = 0;
        reinterpret_cast<void (*)(void*)>(v3)(p3->field_b60);
    }
    u64 v4 = p3->field_bc8;
    if (v4 != 0) {
        p3->field_bd8 = 0;
        p3->field_bd0 = 0;
        p3->field_bc8 = 0;
        p3->field_bc0 = 0;
        reinterpret_cast<void (*)(void*)>(v4)(p3->field_be0);
    }
    self->field_78->field_970 = false;
    Unk_1412180(self->field_78);
}
