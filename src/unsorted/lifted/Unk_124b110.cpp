// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_12515d0_Bound;
struct Unk_1251600;
struct Unk_1251620;
struct Unk_1251d50;
struct Unk_1251d50_arg1;
struct Unk_1251d60;
struct Unk_1251d60_arg1;
struct Unk_14aaec0_Parts;
struct Unk_e807f0;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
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
struct Unk_124b110_S0 {
    u64 _0[0x1];
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_124b110_S0, field_8, 0x8);
struct Unk_124b110_Self_0 {
    u64 _0[0x56];
    void* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_124b110_Self_0, field_2b0, 0x2b0);
struct Unk_124b110_Self {
    Unk_124b110_Self_0* field_0;
    s32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_124b110_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_124b110_Self, field_8, 0x8);
struct Unk_124e5c0_Self_68_60 {
    virtual void* vf0();
};
struct Unk_124e5c0_Self_68;
struct Unk_124e5c0_Self_78;
struct Unk_124e5c0_Self {
    u64 _0[0xd];
    Unk_124e5c0_Self_68* field_68;
    u8 _70[0x8];
    Unk_124e5c0_Self_78* field_78;
    u8 _80[0x10];
    void* field_90;
    u8 _98[0x38];
    struct {
        u64 field_d0;
        u64 field_d8;
        u64 field_e0;
        u64 field_e8;
    };
    u8 field_f0[0x8];
    u64 field_f8;
    u64 field_100;
    u8 _108[0x48];
    struct {
        u64 field_150;
        u64 field_158;
        u64 field_160;
        u64 field_168;
    };
    u8 field_170[0x8];
};
PKMN_OFFSET_ASSERT(Unk_124e5c0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_124e5c0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_124e5c0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_124e5c0_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_124e5c0_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_124e5c0_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_124e5c0_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_124e5c0_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_124e5c0_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_124e5c0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_124e5c0_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_124e5c0_Self, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_124e5c0_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_124e5c0_Self, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_124e5c0_Self, field_170, 0x170);
struct Unk_124e5c0_Self_78 {
    u64 _0[0xd1];
    void* field_688;
    void* field_690;
};
PKMN_OFFSET_ASSERT(Unk_124e5c0_Self_78, field_688, 0x688);
PKMN_OFFSET_ASSERT(Unk_124e5c0_Self_78, field_690, 0x690);
struct Unk_124e5c0_Self_68 {
    u64 _0[0xc];
    Unk_124e5c0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_124e5c0_Self_68, field_60, 0x60);
struct Unk_2426780 {
    static Unk_239a418_Type* Unk_GetType();
};
bool Unk_14ab2b0(u64, u64);
Unk_14aad40_Result* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
extern u8 Unk_2426b28;
extern u8 Unk_2426ad8;
void Unk_14e1a00(void*, bool);
void Unk_7a2140(void*, bool);
void Unk_79eb80(void*, u32);
void Unk_7a0940(void*, bool);
void Unk_1248380(void*, u64, bool, u32);
void Unk_e807f0_call(Unk_e807f0*, bool);
void Unk_124d6a0(void*);
void Unk_12515d0_call(Unk_12515d0_Bound*);
void Unk_12515f0_update();
void Unk_1251600_set(const Unk_1251600*, Unk_1251600*);
void Unk_1251620_set(const Unk_1251620*, Unk_1251620*);
void Unk_1251cb0(void*) __attribute__((visibility("hidden")));
void Unk_1251d40_update() __attribute__((visibility("hidden")));
void Unk_1251d50_set(const Unk_1251d50*, Unk_1251d50_arg1*) __attribute__((visibility("hidden")));
void Unk_1251d60_set(const Unk_1251d60*, Unk_1251d60_arg1*) __attribute__((visibility("hidden")));

// 0x710124b110
bool Unk_124b110(void* a0) {
    Unk_124b110_Self* self = static_cast<Unk_124b110_Self*>(a0);
    Unk_124b110_Self_0* p0 = self->field_0;
    u64 v0 = Unk_Hash(static_cast<const char*>(
        reinterpret_cast<Unk_124b110_S0*>(&Unk_2426b28)[self->field_8].field_8));
    u64 l0;
    l0 = v0;
    void* p1 = p0->field_2b0;
    if (p1 != nullptr) {
        if (!Unk_14ab2b0(reinterpret_cast<u64>(p1), reinterpret_cast<u64>(&l0))) {
            return false;
        }
    }
    u64 v1 = Unk_Hash(
        reinterpret_cast<const char*>(reinterpret_cast<u64*>(&Unk_2426ad8)[self->field_8]));
    l0 = v1;
    Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(p0->field_2b0), *&l0)->field_58_0 = false;
    return true;
}

// 0x710124e5c0
void Unk_124e5c0(void* a0) {
    Unk_124e5c0_Self* self = static_cast<Unk_124e5c0_Self*>(a0);
    Unk_124e5c0_Self_78* p0 = self->field_78;
    Unk_14e1a00(p0->field_688, 0);
    Unk_14e1a00(p0->field_690, 0);
    Unk_7a2140(self->field_78, false);
    Unk_79eb80(self->field_78, 0);
    Unk_7a0940(self->field_78, true);
    Unk_124e5c0_Self_68* p1 = self->field_68;
    void* p3;
    if (p1 != nullptr) {
        Unk_124e5c0_Self_68_60* p2 = p1->field_60;
        if (p2 != nullptr) {
            void* r0 = p2->vf0();
            Unk_239a418_Type* r1 = Unk_2426780::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), r1)) {
                p3 = nullptr;
            } else {
                p3 = reinterpret_cast<u8*>(p2) - 0x50;
            }
        } else {
            p3 = nullptr;
        }
    } else {
        p3 = nullptr;
    }
    Unk_1248380(p3, 0x2992c264034ea158, 1, 0);
    Unk_e807f0_call(static_cast<Unk_e807f0*>(self->field_90), false);
    u64 v0 = self->field_d8;
    Unk_124e5c0_Self** p4;
    if (v0 != 0) {
        self->field_e0 = 0;
        self->field_e8 = 0;
        self->field_d0 = 0;
        self->field_d8 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(reinterpret_cast<Unk_124e5c0_Self**>(self->field_f0));
        p4 = reinterpret_cast<Unk_124e5c0_Self**>(self->field_f0);
    } else {
        p4 = reinterpret_cast<Unk_124e5c0_Self**>(self->field_f0);
    }
    *p4 = self;
    self->field_f8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_124d6a0));
    self->field_100 = 0;
    u64 v1 = self->field_158;
    self->field_d0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_12515d0_call));
    self->field_d8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_12515f0_update));
    self->field_e0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1251600_set));
    self->field_e8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1251620_set));
    Unk_124e5c0_Self** p5;
    if (v1 != 0) {
        self->field_160 = 0;
        self->field_168 = 0;
        self->field_150 = 0;
        self->field_158 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(
            reinterpret_cast<Unk_124e5c0_Self**>(self->field_170));
        p5 = reinterpret_cast<Unk_124e5c0_Self**>(self->field_170);
    } else {
        p5 = reinterpret_cast<Unk_124e5c0_Self**>(self->field_170);
    }
    *p5 = self;
    self->field_150 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1251cb0));
    self->field_158 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1251d40_update));
    self->field_160 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1251d50_set));
    self->field_168 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1251d60_set));
}
