// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_14aaec0_Parts;
struct Unk_23f4760;
struct Unk_ea3d10;
struct Unk_24ba4e0_Data_0_278_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14aad40_Result {
    u64 _0[0xb];
    union {
        u8 field_58;
        struct {
            u8 field_58_0 : 1, : 7;
        };
    };
};
PKMN_OFFSET_ASSERT(Unk_14aad40_Result, field_58, 0x58);
struct Unk_1259420_Self_0;
struct Unk_1259420_Self {
    Unk_1259420_Self_0* field_0;
    u32 field_8;
    u32 field_c;
    u8 field_10[0x3d0];
    u8 field_3e0[0x3d0];
    u8 field_7b0[0x3d0];
    u8 field_b80;
};
PKMN_OFFSET_ASSERT(Unk_1259420_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1259420_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1259420_Self, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_1259420_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1259420_Self, field_3e0, 0x3e0);
PKMN_OFFSET_ASSERT(Unk_1259420_Self, field_7b0, 0x7b0);
PKMN_OFFSET_ASSERT(Unk_1259420_Self, field_b80, 0xb80);
struct Unk_1259420_S0 {
    u8 _0[0x2];
    u8 field_2;
    u8 _3[0x3cd];
};
PKMN_OFFSET_ASSERT(Unk_1259420_S0, field_2, 0x2);
struct Unk_24ba4e0_Data_0_278;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x4f];
    Unk_24ba4e0_Data_0_278* field_278;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_278, 0x278);
struct Unk_1259420_Self_0 {
    u64 _0[0x36];
    void* field_1b0;
};
PKMN_OFFSET_ASSERT(Unk_1259420_Self_0, field_1b0, 0x1b0);
struct Unk_24ba4e0_Data_0_278 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_278, field_48, 0x48);
struct Unk_239a418_Type;
struct Unk_1259820_Self_68_60_30;
struct Unk_1259820_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x10];
    u32 field_18;
    u8 _1c[0x14];
    Unk_1259820_Self_68_60_30* field_30;
};
PKMN_OFFSET_ASSERT(Unk_1259820_Self_68_60, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1259820_Self_68_60, field_30, 0x30);
struct Unk_1259820_Self_68;
struct Unk_1259820_Self {
    u64 _0[0xd];
    Unk_1259820_Self_68* field_68;
    u8 _70[0x8];
    u32 field_78;
    u8 _7c[0x4];
    void* field_80;
    u8 field_88;
    u8 field_89;
};
PKMN_OFFSET_ASSERT(Unk_1259820_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1259820_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1259820_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1259820_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_1259820_Self, field_89, 0x89);
struct Unk_1259820_Self_68 {
    u64 _0[0xc];
    Unk_1259820_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1259820_Self_68, field_60, 0x60);
struct Unk_1259820_Self_68_60_30 {
    u64 _0[0x20];
    u8 field_100[0x8];
    u64 field_108;
    u8 _110[0x10];
    u8 field_120[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1259820_Self_68_60_30, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_1259820_Self_68_60_30, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_1259820_Self_68_60_30, field_120, 0x120);
struct Unk_239a418_Type {
    Unk_239a418_Type* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Type, field_0, 0x0);
struct Unk_2426fc8 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_14ba820_Icon;
void Unk_14bacd0(Unk_14ba820_Icon*);
void Unk_e83870(Unk_23f4760*, const char*, f32);
bool Unk_1370720(u64, u32, u32);
Unk_14aad40_Result* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
void Unk_1258180(void*);
bool Unk_1128340(u64);
void Unk_1257060(void*, bool);
void* Unk_ea3d10_getField70Ptr(Unk_ea3d10*);
bool Unk_ea4760(const void*, u64);
void Unk_12573b0(void*, bool);
extern void* Unk_24ba608;

// 0x7101259420
void Unk_1259420(void* a0) {
    Unk_1259420_Self* self = static_cast<Unk_1259420_Self*>(a0);
    Unk_14bacd0(reinterpret_cast<Unk_14ba820_Icon*>(self->field_10));
    Unk_14bacd0(reinterpret_cast<Unk_14ba820_Icon*>(self->field_3e0));
    Unk_14bacd0(reinterpret_cast<Unk_14ba820_Icon*>(self->field_7b0));
    if (self->field_b80 != 0) {
        return;
    }
    if (reinterpret_cast<Unk_1259420_S0*>(reinterpret_cast<u8*>(self) + 0x3d0)[self->field_c]
            .field_2 == 0) {
        return;
    }
    Unk_e83870(reinterpret_cast<Unk_23f4760*>(self->field_0), "anime_curry_ef_change",
               static_cast<f32>(self->field_8 % 6));
    Unk_e83870(reinterpret_cast<Unk_23f4760*>(self->field_0), "anime_L_curry_00_curry_change",
               static_cast<f32>(self->field_8 / 6));
    Unk_e83870(reinterpret_cast<Unk_23f4760*>(self->field_0), "anime_pattern_curry",
               static_cast<f32>(self->field_c));
    u32 v0 = self->field_c;
    Unk_1259420_Self_0* p0 = self->field_0;
    if (v0 == 1) {
        Unk_e83870(reinterpret_cast<Unk_23f4760*>(p0), "anime_L_curry_00_size", 0.0f);
    } else {
        Unk_e83870(reinterpret_cast<Unk_23f4760*>(p0), "anime_L_curry_00_size",
                   static_cast<f32>(v0 + 1));
    }
    Unk_24ba4e0_Data_0_278* p1 = Unk_24ba4e0->field_278;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_278_48*>(&p1->field_48)->vf2();
    }
    bool r0 = Unk_1370720(reinterpret_cast<u64>(p1), self->field_8, 0);
    Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(self->field_0->field_1b0), 0x94dbb72c0e1a385)
        ->field_58_0 = r0;
    bool r1 = Unk_1370720(reinterpret_cast<u64>(p1), self->field_8, 1);
    Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(self->field_0->field_1b0), 0x94dba72c0e1a1d2)
        ->field_58_0 = r1;
    bool r2 = Unk_1370720(reinterpret_cast<u64>(p1), self->field_8, 2);
    Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(self->field_0->field_1b0), 0x94db972c0e1a01f)
        ->field_58_0 = r2;
    Unk_e83870(reinterpret_cast<Unk_23f4760*>(self->field_0), "anime_pattern_curry",
               static_cast<f32>(self->field_c));
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_278_48*>(&p1->field_48)->vf3();
    }
    self->field_b80 = 1;
}

// 0x7101259820
bool Unk_1259820(void* a0) {
    Unk_1259820_Self* self = static_cast<Unk_1259820_Self*>(a0);
    Unk_1258180(self->field_80);
    u32 v0 = self->field_78;
    if (v0 == 0) {
        if (Unk_1128340(2) || self->field_89 != 0) {
            self->field_78 = 1;
            Unk_1259820_Self_68_60* p0 = self->field_68->field_60;
            Unk_239a418_Type* r0 = p0->vf0();
            Unk_239a418_Type* r1 = Unk_2426fc8::Unk_GetType();
            Unk_239a418_Type* p1 = r0;
            for (;;) {
                if (p1 == r1) {
                    break;
                }
                Unk_239a418_Type* p2 = p1->field_0;
                p1 = p2;
            }
            Unk_1259820_Self_68_60_30* p3 = p0->field_30;
            u64 v1 = p3->field_108;
            if (v1 == 0) {
                return false;
            }
            void* p4 = p3->field_120;
            memset(p3->field_100, 0, 0x20);
            reinterpret_cast<void (*)(void*)>(v1)(p4);
            return false;
        }
        if (Unk_1128340(8)) {
            u8 v2 = self->field_88;
            u32 v3 = v2 == 0;
            self->field_88 = v2 ^ 1;
            Unk_1257060(self->field_80, v2 == 0);
            return false;
        }
        void* r2 = Unk_ea3d10_getField70Ptr(static_cast<Unk_ea3d10*>(Unk_24ba608));
        if (Unk_ea4760(static_cast<const void*>(r2), 0x80)) {
            Unk_12573b0(self->field_80, false);
            return false;
        }
        if (!Unk_ea4760(static_cast<const void*>(r2), 0x40)) {
            return false;
        }
        Unk_12573b0(self->field_80, true);
        return false;
    }
    if (v0 != 1) {
        return false;
    }
    Unk_1259820_Self_68_60* p5 = self->field_68->field_60;
    Unk_239a418_Type* r3 = p5->vf0();
    Unk_239a418_Type* r4 = Unk_2426fc8::Unk_GetType();
    Unk_239a418_Type* p6 = r3;
    for (;;) {
        if (p6 == r4) {
            break;
        }
        Unk_239a418_Type* p7 = p6->field_0;
        p6 = p7;
    }
    p5->field_18 = 0;
    return true;
}
