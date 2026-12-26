// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_113e990_Flags;
struct Unk_113e9c0;
struct Unk_113e9c0_arg1;
struct Unk_239a418;
struct Unk_241c218_Pair;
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
struct Unk_11611a0_Self {
    u64 _0[0x30];
    u8 field_180[0x8];
};
PKMN_OFFSET_ASSERT(Unk_11611a0_Self, field_180, 0x180);
struct Unk_1162d40_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual bool vf8();
    u8 _8[0x58];
    void* field_60;
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_1162d40_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1162d40_Self, field_68, 0x68);
struct Unk_1162de0_Self_98_60 {
    virtual void* vf0();
};
struct Unk_1162de0_Self_98;
struct Unk_1162de0_Self {
    u64 _0[0x13];
    Unk_1162de0_Self_98* field_98;
};
PKMN_OFFSET_ASSERT(Unk_1162de0_Self, field_98, 0x98);
struct Unk_1162de0_Self_98 {
    u64 _0[0xc];
    Unk_1162de0_Self_98_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1162de0_Self_98, field_60, 0x60);
struct Unk_27d8f98 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_241b428 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d8f98::Unk_GetType());
        return &type;
    }
};
struct Unk_1162f90_Self_98_60 {
    virtual void* vf0();
};
struct Unk_1162f90_Self_98;
struct Unk_1162f90_Self {
    u64 _0[0x13];
    Unk_1162f90_Self_98* field_98;
};
PKMN_OFFSET_ASSERT(Unk_1162f90_Self, field_98, 0x98);
struct Unk_1162f90_Self_98 {
    u64 _0[0xc];
    Unk_1162f90_Self_98_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1162f90_Self_98, field_60, 0x60);
struct Unk_1168d70_Self_0 {
    u64 field_0;
    u8 _8[0x18];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1168d70_Self_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1168d70_Self_0, field_20, 0x20);
struct Unk_1168d70_Self {
    Unk_1168d70_Self_0* field_0;
    u64* field_8;
};
PKMN_OFFSET_ASSERT(Unk_1168d70_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1168d70_Self, field_8, 0x8);
bool Unk_113e990(const Unk_113e990_Flags*, s32);
bool Unk_113e9c0_check(const Unk_113e9c0*, const Unk_113e9c0_arg1*);
class Unk_1161280_Self;
void Unk_1160e20(Unk_1161280_Self*, const Unk_241c218_Pair&, u32);
void Unk_11611d0(u64, bool);

// 0x71011611a0
bool Unk_11611a0(u64 a0) {
    return !Unk_113e990(reinterpret_cast<const Unk_113e990_Flags*>(
                            reinterpret_cast<Unk_11611a0_Self*>(a0)->field_180),
                        0);
}

// 0x7101162d40
bool Unk_1162d40(void* a0, void* a1) {
    Unk_1162d40_Self* self = static_cast<Unk_1162d40_Self*>(a0);
    if (!self->vf8()) {
        return false;
    }
    void* p0 = self->field_60;
    void* p1 = self->field_68;
    void* p2 = p0;
    while (p2 != p1) {
        if (Unk_113e9c0_check(static_cast<const Unk_113e9c0*>(p2),
                              static_cast<const Unk_113e9c0_arg1*>(a1))) {
            return true;
        }
        p2 = static_cast<u8*>(p2) + 0x90;
    }
    return false;
}

// 0x7101162de0
void Unk_1162de0(void* a0, void* a1) {
    Unk_1162de0_Self* self = static_cast<Unk_1162de0_Self*>(a0);
    Unk_1162de0_Self_98* p0 = self->field_98;
    void* p2;
    if (p0 != nullptr) {
        Unk_1162de0_Self_98_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_241b428::Unk_GetType())) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<u8*>(p1) - 0x50;
            }
        } else {
            p2 = nullptr;
        }
    } else {
        p2 = nullptr;
    }
    Unk_1160e20(reinterpret_cast<Unk_1161280_Self*>(p2), *static_cast<Unk_241c218_Pair*>(a1), 0);
}

// 0x7101162f90
void Unk_1162f90(void* a0, bool a1) {
    Unk_1162f90_Self* self = static_cast<Unk_1162f90_Self*>(a0);
    Unk_1162f90_Self_98* p0 = self->field_98;
    u64 v0;
    if (p0 != nullptr) {
        Unk_1162f90_Self_98_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_241b428::Unk_GetType())) {
                v0 = 0;
            } else {
                v0 = reinterpret_cast<u64>(reinterpret_cast<u8*>(p1) - 0x50);
            }
        } else {
            v0 = 0;
        }
    } else {
        v0 = 0;
    }
    Unk_11611d0(v0, (a1 & 1) != 0);
}

// 0x7101168d70
void Unk_1168d70(void* a0, void* a1) {
    Unk_1168d70_Self* self = static_cast<Unk_1168d70_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    u64 v0 = *p1_;
    Unk_1168d70_Self_0* p0 = self->field_0;
    u64* p1 = self->field_8;
    u64 l0;
    l0 = *p1;
    u64 v1 = *p1;
    u64 l1;
    l1 = v0;
    reinterpret_cast<void (*)(void*, void*, void*)>(p0->field_0)(p0->field_20, &l0, &l1);
}
