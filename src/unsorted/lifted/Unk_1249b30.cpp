// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_14aaec0_Parts;
struct Unk_23f4660;
struct Unk_23f4760;
struct Unk_7a3810;
struct Unk_e807f0;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
inline u64 Unk_Hash(const char* name, u64 hash = 0xcbf29ce484222645) {
    for (; *name != '\0'; ++name)
        hash = (hash ^ static_cast<u8>(*name)) * 0x100000001b3;
    return hash;
}
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_14aad40_Result {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual u64 vf12(const char*, u32);
    u8 _8[0x50];
    union {
        u8 field_58;
        struct {
            u8 field_58_0 : 1, : 7;
        };
    };
};
PKMN_OFFSET_ASSERT(Unk_14aad40_Result, field_58, 0x58);
struct Unk_1249b30_Self {
    u64 _0[0x1];
    u64 field_8;
    u8 _10[0x2a0];
    void* field_2b0;
    u8 _2b8[0x318];
    u8 field_5d0[0x3d0];
    u8 field_9a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1249b30_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1249b30_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_1249b30_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_1249b30_Self, field_9a0, 0x9a0);
struct Unk_124a230_Self {
    u64 _0[0x1];
    s64 field_8;
    u8 _10[0xf0];
    u8 field_100[0x1b0];
    void* field_2b0;
    u8 _2b8[0x2948];
    u8 field_2c00[0x8];
};
PKMN_OFFSET_ASSERT(Unk_124a230_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_124a230_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_124a230_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_124a230_Self, field_2c00, 0x2c00);
struct Unk_124a230_S0 {
    void* field_0;
    u8 _8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_124a230_S0, field_0, 0x0);
struct Unk_124f0c0_Self_68_60_48 {
    u64 _0[0x22];
    u64 field_110;
    u8 _118[0x18];
    u8 field_130[0x2e0];
    void* field_410;
    u32 field_418;
    u8 field_41c[0x8];
};
PKMN_OFFSET_ASSERT(Unk_124f0c0_Self_68_60_48, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_124f0c0_Self_68_60_48, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_124f0c0_Self_68_60_48, field_410, 0x410);
PKMN_OFFSET_ASSERT(Unk_124f0c0_Self_68_60_48, field_418, 0x418);
PKMN_OFFSET_ASSERT(Unk_124f0c0_Self_68_60_48, field_41c, 0x41c);
struct Unk_124f0c0_Self_68;
struct Unk_124f0c0_Self {
    u64 _0[0xd];
    Unk_124f0c0_Self_68* field_68;
    u8 _70[0x8];
    void* field_78;
    u8 _80[0x10];
    void* field_90;
    struct {
        u8 field_98[0x28];
    };
    u8 _c0[0xc];
    s32 field_cc;
    struct {
        u64 field_d0;
        u64 field_d8;
        u64 field_e0;
        u64 field_e8;
    };
    u8 field_f0[0x468];
    u8 field_558;
    u8 _559[0x17];
    u32 field_570;
};
PKMN_OFFSET_ASSERT(Unk_124f0c0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_124f0c0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_124f0c0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_124f0c0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_124f0c0_Self, field_cc, 0xcc);
PKMN_OFFSET_ASSERT(Unk_124f0c0_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_124f0c0_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_124f0c0_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_124f0c0_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_124f0c0_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_124f0c0_Self, field_558, 0x558);
PKMN_OFFSET_ASSERT(Unk_124f0c0_Self, field_570, 0x570);
struct Unk_124f0c0_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x40];
    Unk_124f0c0_Self_68_60_48* field_48;
};
PKMN_OFFSET_ASSERT(Unk_124f0c0_Self_68_60, field_48, 0x48);
struct Unk_124f0c0_Self_68 {
    u64 _0[0xc];
    Unk_124f0c0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_124f0c0_Self_68, field_60, 0x60);
struct Unk_2426780 {
    static Unk_239a418_Type* Unk_GetType();
};
void Unk_e806b0(Unk_23f4660*, bool, bool);
Unk_14aad40_Result* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
void Unk_14ba7b0(void*, u64, u64, u32);
u64 Unk_8f3180(void*, void*);
extern void* Unk_24269d0;
void Unk_e83870(Unk_23f4760*, const char*, f32);
extern u8 Unk_2426ad8;
extern u8 Unk_2426b28;
s32 Unk_117a6c0(void*);
void Unk_1248380(void*, u64, bool, u32);
void Unk_e807f0_call(Unk_e807f0*, bool);
void Unk_7a3810_call(const Unk_7a3810*, bool);
void Unk_12535a0_update() __attribute__((visibility("hidden")));
void Unk_12535b0_update() __attribute__((visibility("hidden")));
void Unk_12535c0_update() __attribute__((visibility("hidden")));
void Unk_12535d0_update() __attribute__((visibility("hidden")));
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn

// 0x7101249b30
void Unk_1249b30(void* a0) {
    Unk_1249b30_Self* self = static_cast<Unk_1249b30_Self*>(a0);
    Unk_e806b0(reinterpret_cast<Unk_23f4660*>(self), false, true);
    u64 l0;
    l0 = 0x52b0b65b3a0d2ac9;
    Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(self->field_2b0), *&l0)->field_58_0 = false;
    void* p0 = self->field_2b0;
    void* p1 = self->field_5d0;
    u64 v0 = self->field_8;
    l0 = 0x37c4f275225953de;
    Unk_14ba7b0(p1, v0, Unk_8f3180(p0, &l0), 0);
    void* p2 = self->field_2b0;
    void* p3 = self->field_9a0;
    u64 v1 = self->field_8;
    l0 = 0x55007dcba30e167e;
    Unk_14ba7b0(p3, v1, Unk_8f3180(p2, &l0), 0);
    u64 v2 = Unk_Hash(static_cast<const char*>(Unk_24269d0));
    l0 = v2;
    Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(self->field_2b0), *&l0)->field_58_0 = false;
}

// 0x710124a230
void Unk_124a230(void* a0) {
    Unk_124a230_Self* self = static_cast<Unk_124a230_Self*>(a0);
    Unk_e806b0(reinterpret_cast<Unk_23f4660*>(self), false, true);
    u64 v0 = 0;
    u64 l0;
    do {
        u64 v1 = Unk_Hash(reinterpret_cast<const char*>(reinterpret_cast<u64*>(&Unk_2426ad8)[v0]));
        l0 = v1;
        Unk_14aad40_Result* r0 =
            Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(self->field_2b0), *&l0);
        r0->field_58_0 = false;
        Unk_e83870(
            reinterpret_cast<Unk_23f4760*>(self->field_100),
            static_cast<const char*>(reinterpret_cast<Unk_124a230_S0*>(&Unk_2426b28)[v0].field_0),
            4.0f);
        void* p0 = reinterpret_cast<Unk_Stride<0x3d0>*>(self) + v0;
        Unk_14ba7b0(static_cast<u8*>(p0) + 0x5e0, self->field_8, r0->vf12("P_kinomi_00", 1), 0);
        s64 v2 = self->field_8;
        v0 = v0 + 1;
    } while (v0 != 0xa);
    void* p1 = self->field_2c00;
    s64 v3 = self->field_8;
    void* p2 = self->field_2b0;
    l0 = 0x55007dcba30e167e;
    Unk_14ba7b0(p1, v3, Unk_8f3180(p2, &l0), 0);
}

// 0x710124f0c0
void Unk_124f0c0(void* a0) {
    Unk_124f0c0_Self* self = static_cast<Unk_124f0c0_Self*>(a0);
    s32 v0 = self->field_cc;
    s32 v1 = v0 & ~(v0 >> 0x1f);
    Unk_124f0c0_Self_68_60* p0 = self->field_68->field_60;
    Unk_239a418_Type* r0 = p0->vf0();
    Unk_239a418_Type* r1 = Unk_2426780::Unk_GetType();
    Unk_239a418_Type* p1 = r0;
    for (;;) {
        if (p1 == r1) {
            break;
        }
        Unk_239a418_Type* p2 = p1->field_0;
        p1 = p2;
    }
    p0->field_48->field_418 = v1;
    Unk_124f0c0_Self_68_60* p3 = self->field_68->field_60;
    void* p4 = self->field_98;
    Unk_239a418_Type* r2 = p3->vf0();
    Unk_239a418_Type* r3 = Unk_2426780::Unk_GetType();
    Unk_239a418_Type* p5 = r2;
    for (;;) {
        if (p5 == r3) {
            break;
        }
        Unk_239a418_Type* p6 = p5->field_0;
        p5 = p6;
    }
    *reinterpret_cast<Unk_Block<0x28>*>(p3->field_48->field_41c) =
        *static_cast<Unk_Block<0x28>*>(p4);
    Unk_124f0c0_Self_68_60* p7 = self->field_68->field_60;
    Unk_239a418_Type* r4 = p7->vf0();
    Unk_239a418_Type* r5 = Unk_2426780::Unk_GetType();
    Unk_239a418_Type* p8 = r4;
    for (;;) {
        if (p8 == r5) {
            break;
        }
        Unk_239a418_Type* p9 = p8->field_0;
        p8 = p9;
    }
    if (Unk_117a6c0(p7->field_48->field_410) >= 2) {
        Unk_124f0c0_Self_68* p10 = self->field_68;
        void* p12;
        if (p10 != nullptr) {
            Unk_124f0c0_Self_68_60* p11 = p10->field_60;
            if (p11 != nullptr) {
                Unk_239a418_Type* r6 = p11->vf0();
                Unk_239a418_Type* r7 = Unk_2426780::Unk_GetType();
                if (!Unk_IsKind(r6, r7)) {
                    p12 = nullptr;
                } else {
                    p12 = reinterpret_cast<u8*>(p11) - 0x50;
                }
            } else {
                p12 = nullptr;
            }
        } else {
            p12 = nullptr;
        }
        Unk_1248380(p12, 0xa76b6ebbb3ddf808, 1, 1);
        Unk_e807f0_call(static_cast<Unk_e807f0*>(self->field_90), false);
        if (self->field_570 == 4) {
            Unk_7a3810_call(static_cast<const Unk_7a3810*>(self->field_78), false);
        }
        u64 v2 = self->field_d8;
        if (v2 != 0) {
            void* p13 = self->field_f0;
            memset(&self->field_d0, 0, 0x20);
            reinterpret_cast<void (*)(void*)>(v2)(p13);
        }
        self->field_d0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_12535a0_update));
        self->field_d8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_12535b0_update));
        self->field_e0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_12535c0_update));
        self->field_e8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_12535d0_update));
        self->field_570 = 0xd;
    }
    Unk_124f0c0_Self_68_60* p14 = self->field_68->field_60;
    Unk_239a418_Type* r8 = p14->vf0();
    Unk_239a418_Type* r9 = Unk_2426780::Unk_GetType();
    Unk_239a418_Type* p15 = r8;
    for (;;) {
        if (p15 == r9) {
            break;
        }
        Unk_239a418_Type* p16 = p15->field_0;
        p15 = p16;
    }
    if (p14->field_48->field_110 == 0) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_124f0c0_Self_68_60* p17 = self->field_68->field_60;
    Unk_239a418_Type* r10 = p17->vf0();
    Unk_239a418_Type* r11 = Unk_2426780::Unk_GetType();
    Unk_239a418_Type* p18 = r10;
    for (;;) {
        if (p18 == r11) {
            break;
        }
        Unk_239a418_Type* p19 = p18->field_0;
        p18 = p19;
    }
    Unk_124f0c0_Self_68_60_48* p20 = p17->field_48;
    u8 l0;
    l0 = 1;
    reinterpret_cast<void (*)(void*, void*)>(p20->field_110)(p20->field_130, &l0);
    self->field_558 = 1;
}
