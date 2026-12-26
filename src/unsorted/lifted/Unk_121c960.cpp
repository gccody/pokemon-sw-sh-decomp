// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_11b2a40;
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
struct Unk_121c960_Self_68_60 {
    virtual void* vf0();
    u8 _8[0x640];
    bool field_648;
};
PKMN_OFFSET_ASSERT(Unk_121c960_Self_68_60, field_648, 0x648);
struct Unk_121c960_Self_68;
struct Unk_121c960_Self {
    u64 _0[0xd];
    Unk_121c960_Self_68* field_68;
    u8 _70[0x14];
    u8 field_84;
    u8 _85[0x13];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_121c960_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_121c960_Self, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_121c960_Self, field_98, 0x98);
struct Unk_121c960_Self_68 {
    u64 _0[0xc];
    Unk_121c960_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_121c960_Self_68, field_60, 0x60);
struct Unk_241cb78 {
    static void* Unk_GetType();
};
struct Unk_121e390_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_121e390_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_121e390_Self {
    u64* field_0;
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_121e390_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_121e390_Self, field_8, 0x8);
struct Unk_121e390_Arg1_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_121e390_Arg1_0, field_48, 0x48);
struct Unk_121e390_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_121e390_S0, field_48, 0x48);
bool Unk_11b2a40_check(const Unk_11b2a40*);
bool Unk_11284a0(u64);
void Unk_11b2ba0(void*, bool, bool);
void Unk_11b2ec0(void*);
bool Unk_11285b0(u64);

// 0x710121c960
void Unk_121c960(void* a0, u32 a1) {
    Unk_121c960_Self* self = static_cast<Unk_121c960_Self*>(a0);
    Unk_121c960_Self_68* p0 = self->field_68;
    Unk_121c960_Self_68_60* p2;
    if (p0 != nullptr) {
        Unk_121c960_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            void* r1 = Unk_241cb78::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                            static_cast<Unk_239a418_Type*>(r1))) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<Unk_121c960_Self_68_60*>(reinterpret_cast<u8*>(p1) - 0x50);
            }
        } else {
            p2 = p1;
        }
    } else {
        p2 = nullptr;
    }
    u8 v0 = self->field_84;
    if (v0 == 0 && Unk_11b2a40_check(static_cast<const Unk_11b2a40*>(self->field_98))) {
        if (Unk_11284a0(1)) {
            if (p2->field_648 != 0) {
                p2->field_648 = 0;
                Unk_11b2ba0(self->field_98, 1, 0);
            } else {
                Unk_11b2ec0(self->field_98);
            }
        }
        if (Unk_11285b0(1)) {
            if (p2->field_648 != 0) {
                Unk_11b2ec0(self->field_98);
            } else {
                p2->field_648 = 1;
                Unk_11b2ba0(self->field_98, 1, 1);
            }
        }
    }
    if (static_cast<s32>(a1) < 0) {
        return;
    }
    Unk_11b2ba0(self->field_98, a1 == 0, p2->field_648);
}

// 0x710121e390
bool Unk_121e390(void* a0, void* a1) {
    Unk_121e390_Self* self = static_cast<Unk_121e390_Self*>(a0);
    Unk_121e390_Arg1_0** p1_ = static_cast<Unk_121e390_Arg1_0**>(a1);
    Unk_121e390_Arg1_0* p0 = *p1_;
    *p1_ = nullptr;
    u64* p1 = self->field_0;
    u64 v0 = *p1;
    bool v2;
    if (v0 <= 1) {
        void* p2 = self->field_8;
        *p1 = v0 + 1;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_121e390_Arg1_0_48*>(&p0->field_48)->vf2();
        }
        u64 v1 = v0 << 3;
        Unk_121e390_S0* p3 =
            reinterpret_cast<Unk_121e390_S0*>(*reinterpret_cast<u64*>(static_cast<u8*>(p2) + v1));
        *reinterpret_cast<u64*>(static_cast<u8*>(p2) + v1) = reinterpret_cast<u64>(p0);
        if (p3 != nullptr) {
            reinterpret_cast<Unk_121e390_S1*>(&p3->field_48)->vf3();
            v2 = false;
        } else {
            v2 = false;
        }
    } else {
        v2 = true;
    }
    if (p0 == nullptr) {
        return v2;
    }
    reinterpret_cast<Unk_121e390_Arg1_0_48*>(&p0->field_48)->vf3();
    return v2;
}
