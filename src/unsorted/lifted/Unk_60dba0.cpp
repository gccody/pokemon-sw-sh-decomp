// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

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
struct Unk_60dba0_Self_60;
struct Unk_60dba0_Self {
    u64 _0[0xb];
    void* field_58;
    Unk_60dba0_Self_60* field_60;
    u64 field_68;
    u64 field_70;
    u8 _78[0x8];
    struct {
        u64 field_80;
        u64 field_88;
        u64 field_90;
        u64 field_98;
    };
    u8 field_a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_60dba0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_60dba0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_60dba0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_60dba0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_60dba0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_60dba0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_60dba0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_60dba0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_60dba0_Self, field_a0, 0xa0);
struct Unk_60dba0_Self_60 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_239c500_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    u8 _8[0x40];
};
struct Unk_239c500_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_239c500 : Unk_239c500_0, Unk_239c500_48 {
    void vf0();
    Unk_239c500() {}
};
struct Unk_60dc90_S1;
struct Unk_60dc90_S0 {
    u64 _0[0xb];
    void* field_58;
    Unk_60dc90_S1* field_60;
    u64 field_68;
    u64 field_70;
    u8 _78[0x8];
    struct {
        u64 field_80;
        u64 field_88;
        u64 field_90;
        u64 field_98;
    };
    u8 field_a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_60dc90_S0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_60dc90_S0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_60dc90_S0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_60dc90_S0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_60dc90_S0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_60dc90_S0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_60dc90_S0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_60dc90_S0, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_60dc90_S0, field_a0, 0xa0);
struct Unk_60dc90_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_60dd80_S1;
struct Unk_60dd80_S0 {
    u64 _0[0xb];
    void* field_58;
    Unk_60dd80_S1* field_60;
    u64 field_68;
    u64 field_70;
    u8 _78[0x8];
    struct {
        u64 field_80;
        u64 field_88;
        u64 field_90;
        u64 field_98;
    };
    u8 field_a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_60dd80_S0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_60dd80_S0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_60dd80_S0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_60dd80_S0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_60dd80_S0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_60dd80_S0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_60dd80_S0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_60dd80_S0, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_60dd80_S0, field_a0, 0xa0);
struct Unk_60dd80_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_61c990_Self_170;
struct Unk_61c990_Self {
    u64 _0[0x2e];
    Unk_61c990_Self_170* field_170;
    Unk_61c990_Self_170* field_178;
};
PKMN_OFFSET_ASSERT(Unk_61c990_Self, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_61c990_Self, field_178, 0x178);
struct Unk_61c990_Self_170_0 {
    u64 _0[0xe];
    u64 field_70;
};
PKMN_OFFSET_ASSERT(Unk_61c990_Self_170_0, field_70, 0x70);
struct Unk_61c990_Self_170 {
    Unk_61c990_Self_170_0* field_0;
    u8 _8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_61c990_Self_170, field_0, 0x0);
void Unk_5f6f80(void*);
void Unk_6115c0(void*, void*, void*, bool);

// 0x710060dba0
void Unk_60dba0(void* a0) {
    Unk_60dba0_Self* self = static_cast<Unk_60dba0_Self*>(a0);
    new (self) Unk_239c500;
    u64 v0 = self->field_80;
    if (v0 != 0) {
        void* l0;
        l0 = &self->field_58;
        reinterpret_cast<void (*)(void*, void*)>(v0)(self->field_a0, &l0);
    }
    u64 v1 = self->field_88;
    if (v1 != 0) {
        self->field_90 = 0;
        self->field_98 = 0;
        self->field_80 = 0;
        self->field_88 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(self->field_a0);
    }
    void* p0 = self->field_58;
    self->field_58 = nullptr;
    if (p0 == nullptr) {
        return;
    }
    u64 v2 = self->field_68;
    if (v2 >= 0x70) {
        void* p1 = p0;
        u64 v3 = 0;
        do {
            Unk_5f6f80(p1);
            p1 = static_cast<u8*>(p1) + 0x70;
            v3 = v3 + 1;
        } while (v3 < static_cast<u64>(
                          static_cast<unsigned __int128>(v2 >> 4) * 0x2492492492492493 >> 64));
    }
    self->field_60->vf3(p0, self->field_68, self->field_70);
}

// 0x710060dc90
void Unk_60dc90(void* a0) {
    Unk_60dc90_S0* self = reinterpret_cast<Unk_60dc90_S0*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_239c500;
    u64 v0 = self->field_80;
    if (v0 != 0) {
        void* l0;
        l0 = &self->field_58;
        reinterpret_cast<void (*)(void*, void*)>(v0)(self->field_a0, &l0);
    }
    u64 v1 = self->field_88;
    if (v1 != 0) {
        self->field_90 = 0;
        self->field_98 = 0;
        self->field_80 = 0;
        self->field_88 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(self->field_a0);
    }
    void* p0 = self->field_58;
    self->field_58 = nullptr;
    if (p0 == nullptr) {
        return;
    }
    u64 v2 = self->field_68;
    if (v2 >= 0x70) {
        void* p1 = p0;
        u64 v3 = 0;
        do {
            Unk_5f6f80(p1);
            p1 = static_cast<u8*>(p1) + 0x70;
            v3 = v3 + 1;
        } while (v3 < static_cast<u64>(
                          static_cast<unsigned __int128>(v2 >> 4) * 0x2492492492492493 >> 64));
    }
    self->field_60->vf3(p0, self->field_68, self->field_70);
}

// 0x710060dd80
void Unk_60dd80(void* a0) {
    Unk_60dd80_S0* self = reinterpret_cast<Unk_60dd80_S0*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_239c500;
    u64 v0 = self->field_80;
    if (v0 != 0) {
        void* l0;
        l0 = &self->field_58;
        reinterpret_cast<void (*)(void*, void*)>(v0)(self->field_a0, &l0);
    }
    u64 v1 = self->field_88;
    if (v1 != 0) {
        self->field_90 = 0;
        self->field_98 = 0;
        self->field_80 = 0;
        self->field_88 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(self->field_a0);
    }
    void* p0 = self->field_58;
    self->field_58 = nullptr;
    if (p0 == nullptr) {
        return;
    }
    u64 v2 = self->field_68;
    if (v2 >= 0x70) {
        void* p1 = p0;
        u64 v3 = 0;
        do {
            Unk_5f6f80(p1);
            p1 = static_cast<u8*>(p1) + 0x70;
            v3 = v3 + 1;
        } while (v3 < static_cast<u64>(
                          static_cast<unsigned __int128>(v2 >> 4) * 0x2492492492492493 >> 64));
    }
    self->field_60->vf3(p0, self->field_68, self->field_70);
}

// 0x710061c990
void Unk_61c990(void* a0, void* a1, void* a2, void* a3, u32 a4) {
    Unk_61c990_Self* self = static_cast<Unk_61c990_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    Unk_61c990_Self_170* p0 = self->field_170;
    Unk_61c990_Self_170* p1 = self->field_178;
    Unk_61c990_Self_170* p4;
    if (p0 != p1) {
        Unk_61c990_Self_170_0* p2 = p0->field_0;
        u64 v0 = *p1_;
        if (p2->field_70 != v0) {
            Unk_61c990_Self_170* p3 = p0 + 1;
            for (;;) {
                if (p1 == p3) {
                    return;
                }
                if (p3->field_0->field_70 == v0) {
                    break;
                }
                p3 = p3 + 1;
            }
            p4 = p3;
        } else {
            p4 = p0;
        }
    } else {
        p4 = p0;
    }
    if (p4 == p1) {
        return;
    }
    Unk_6115c0(p4->field_0, a2, a3, a4 & 1);
}
