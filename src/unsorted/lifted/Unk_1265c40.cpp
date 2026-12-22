// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_125a0f0;
struct Unk_12632e0;
struct Unk_12635f0;
struct Unk_5cfaf0_Name;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_1265c40_Self_68_60 {
    virtual void* vf0();
};
struct Unk_2427f68 {
    void Unk_1262fb0(u32);
};
struct Unk_1265c40_Self_68;
struct Unk_1265c40_Self {
    u8 _0[0x68];
    Unk_1265c40_Self_68* field_68;
    u8 _70[0x20];
    u32 field_90;
};
PKMN_OFFSET_ASSERT(Unk_1265c40_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1265c40_Self, field_90, 0x90);
struct Unk_1265c40_Self_68 {
    u8 _0[0x60];
    Unk_1265c40_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1265c40_Self_68, field_60, 0x60);
struct Unk_2427960 {
    static void* Unk_GetType();
};
struct Unk_239a660 {
    u64 Unk_5e7b30(const Unk_5cfaf0_Name&) const;
};
struct Unk_125b830_Result {
    u8 _0[0x8];
    Unk_239a660* field_8;
};
PKMN_OFFSET_ASSERT(Unk_125b830_Result, field_8, 0x8);
struct Unk_1266390_Self_0_68_60 {
    virtual void* vf0();
};
struct Unk_1266390_Self_0_68;
struct Unk_1266390_Self_0 {
    u8 _0[0x68];
    Unk_1266390_Self_0_68* field_68;
    u8 _70[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_1266390_Self_0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1266390_Self_0, field_80, 0x80);
struct Unk_1266390_Self {
    Unk_1266390_Self_0* field_0;
    void* field_8;
    u32 field_10;
    u8 field_14;
};
PKMN_OFFSET_ASSERT(Unk_1266390_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1266390_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1266390_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1266390_Self, field_14, 0x14);
struct Unk_1266390_Self_0_68 {
    u8 _0[0x60];
    Unk_1266390_Self_0_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1266390_Self_0_68, field_60, 0x60);
Unk_2427f68* Unk_125a0f0_getField90(const Unk_125a0f0*);
void Unk_12632e0_call(const Unk_12632e0*);
Unk_125b830_Result* Unk_125b830(u64, u64);
u32 Unk_12635f0_getField88(const Unk_12635f0*);
void Unk_1265b20(void*, u32);

// 0x7101265c40
void Unk_1265c40(void* a0) {
    Unk_1265c40_Self* self = static_cast<Unk_1265c40_Self*>(a0);
    Unk_1265c40_Self_68* p0 = self->field_68;
    void* p2;
    if (p0 != nullptr) {
        Unk_1265c40_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            void* r1 = Unk_2427960::Unk_GetType();
            if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                           static_cast<Unk_239a418_Type*>(r1))) {
                p2 = reinterpret_cast<u8*>(p1) - 0x50;
                Unk_2427f68* r2 = Unk_125a0f0_getField90(static_cast<const Unk_125a0f0*>(p2));
                Unk_12632e0_call(reinterpret_cast<const Unk_12632e0*>(r2));
                r2->Unk_1262fb0(self->field_90);
                return;
            }
        }
    }
    p2 = nullptr;
    Unk_2427f68* r3 = Unk_125a0f0_getField90(static_cast<const Unk_125a0f0*>(p2));
    Unk_12632e0_call(reinterpret_cast<const Unk_12632e0*>(r3));
    r3->Unk_1262fb0(self->field_90);
}

// 0x7101265cc0
u64 Unk_1265cc0(void* a0, u64 a1) {
    u64** self = static_cast<u64**>(a0);
    u64 l0;
    l0 = a1;
    Unk_239a660* p0 = Unk_125b830(**self, 0)->field_8;
    u64 v0;
    if (p0 != nullptr) {
        u64 r0 = p0->Unk_5e7b30(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
        if (static_cast<u32>(r0) != static_cast<u32>(-1)) {
            v0 = r0;
            return v0;
        }
    }
    Unk_239a660* p1 = Unk_125b830(**self, 1)->field_8;
    if (p1 != nullptr) {
        u64 r1 = p1->Unk_5e7b30(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
        if (static_cast<u32>(r1) != static_cast<u32>(-1)) {
            v0 = r1;
            return v0;
        }
    }
    Unk_239a660* p2 = Unk_125b830(**self, 2)->field_8;
    if (p2 != nullptr) {
        u64 r2 = p2->Unk_5e7b30(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
        if (static_cast<u32>(r2) != static_cast<u32>(-1)) {
            v0 = r2;
            return v0;
        }
    }
    Unk_239a660* p3 = Unk_125b830(**self, 3)->field_8;
    if (p3 != nullptr) {
        u64 r3 = p3->Unk_5e7b30(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
        if (static_cast<u32>(r3) != static_cast<u32>(-1)) {
            v0 = r3;
            return v0;
        }
    }
    Unk_239a660* p4 = Unk_125b830(**self, 4)->field_8;
    if (p4 != nullptr) {
        u64 r4 = p4->Unk_5e7b30(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
        if (static_cast<u32>(r4) != static_cast<u32>(-1)) {
            v0 = r4;
            return v0;
        }
    }
    return static_cast<u32>(-1);
}

// 0x7101266390
bool Unk_1266390(void* a0) {
    Unk_1266390_Self* self = static_cast<Unk_1266390_Self*>(a0);
    Unk_1266390_Self_0* p0 = self->field_0;
    if (Unk_12635f0_getField88(static_cast<const Unk_12635f0*>(self->field_8)) == 0 &&
        self->field_14 != 0) {
        Unk_1265b20(p0, static_cast<u64>(self->field_10 + 1));
        return true;
    }
    Unk_1266390_Self_0_68* p1 = p0->field_68;
    void* p3;
    if (p1 != nullptr) {
        Unk_1266390_Self_0_68_60* p2 = p1->field_60;
        if (p2 != nullptr) {
            void* r0 = p2->vf0();
            void* r1 = Unk_2427960::Unk_GetType();
            if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                           static_cast<Unk_239a418_Type*>(r1))) {
                p3 = reinterpret_cast<u8*>(p2) - 0x50;
                Unk_125a0f0_getField90(static_cast<const Unk_125a0f0*>(p3))->Unk_1262fb0(0);
                p0->field_80 = 1;
                return true;
            }
        }
    }
    p3 = nullptr;
    Unk_125a0f0_getField90(static_cast<const Unk_125a0f0*>(p3))->Unk_1262fb0(0);
    p0->field_80 = 1;
    return true;
}
