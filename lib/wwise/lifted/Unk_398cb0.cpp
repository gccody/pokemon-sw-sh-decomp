// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_396b60_T;
struct Unk_396ba0_Pair;
struct Unk_398cb0_Self {
    u8 _0[0x30];
    void* field_30;
    u32 field_38;
};
PKMN_OFFSET_ASSERT(Unk_398cb0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_398cb0_Self, field_38, 0x38);
struct Unk_398cb0_S0 {
    Unk_398cb0_S0* field_0;
    u64 field_8;
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_398cb0_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_398cb0_S0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_398cb0_S0, field_10, 0x10);
struct Unk_398cb0_S1 {
    Unk_398cb0_S1* field_0;
    u64 field_8;
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_398cb0_S1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_398cb0_S1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_398cb0_S1, field_10, 0x10);
struct Unk_398d80_Self {
    u8 _0[0x30];
    void* field_30;
    u32 field_38;
};
PKMN_OFFSET_ASSERT(Unk_398d80_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_398d80_Self, field_38, 0x38);
struct Unk_398d80_S0 {
    Unk_398d80_S0* field_0;
    u64 field_8;
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_398d80_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_398d80_S0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_398d80_S0, field_10, 0x10);
struct Unk_3a4610_Self_8;
struct Unk_2382e40 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    ~Unk_2382e40();
    Unk_2382e40() {}
    Unk_3a4610_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_2382e40, field_8, 0x8);
struct Unk_3a4610_Self_8 {
    u64 field_0;
    u8 _8[0x8];
    void* field_10;
    u32 field_18;
    u32 field_1c;
};
PKMN_OFFSET_ASSERT(Unk_3a4610_Self_8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3a4610_Self_8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3a4610_Self_8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_3a4610_Self_8, field_1c, 0x1c);
void* Unk_3e9e60(void*);
u32 Unk_396d50(Unk_396b60_T*, u64, const Unk_396ba0_Pair*, u32);
struct Unk_35b0d0_Owner;
struct Unk_237e7d0;
Unk_237e7d0* Unk_35b0d0(Unk_35b0d0_Owner*);
void Unk_39b740(void*, u64, u32);
void Unk_3047c0(s32, void*);
extern void* Unk_24bbbf8;
extern u32 Unk_237e820;

// 0x7100398cb0
u32 Unk_398cb0(void* a0, u64 a1, u64 a2, void* a3, u32 a4) {
    Unk_398cb0_Self* self = static_cast<Unk_398cb0_Self*>(a0);
    u32 v0 = self->field_38;
    if (v0 == 0) {
        return 2;
    }
    u32 v1 = static_cast<u32>(a1) / v0 * v0;
    void* p0 = self->field_30;
    Unk_398cb0_S0* p1 = reinterpret_cast<Unk_398cb0_S0*>(static_cast<u64*>(p0)[static_cast<u32>(a1) - v1]);
    for (;;) {
        if (p1 == nullptr) {
            return 2;
        }
        if (p1->field_8 == a1) {
            break;
        }
        Unk_398cb0_S0* p2 = p1->field_0;
        p1 = p2;
    }
    void* p3 = p1->field_10;
    Unk_398cb0_S1* p4 = reinterpret_cast<Unk_398cb0_S1*>(static_cast<u64*>(p0)[static_cast<u32>(a2) - static_cast<u32>(a2) / v0 * v0]);
    Unk_398cb0_S1* p5 = p4;
    for (;;) {
        if (p5 == nullptr) {
            void* r0 = Unk_3e9e60(p3);
            if (r0 == nullptr) {
                return 2;
            }
            return Unk_396d50(static_cast<Unk_396b60_T*>(r0), a2, static_cast<const Unk_396ba0_Pair*>(a3), a4);
        }
        if (p5->field_8 == a2) {
            break;
        }
        Unk_398cb0_S1* p6 = p5->field_0;
        p5 = p6;
    }
    Unk_35b0d0(reinterpret_cast<Unk_35b0d0_Owner*>(p5->field_10));
    void* r1 = Unk_3e9e60(p3);
    if (r1 == nullptr) {
        return 2;
    }
    return Unk_396d50(static_cast<Unk_396b60_T*>(r1), a2, static_cast<const Unk_396ba0_Pair*>(a3), a4);
}

// 0x7100398d80
u32 Unk_398d80(void* a0, void* a1, u64 a2, void* a3, u32 a4) {
    Unk_398d80_Self* self = static_cast<Unk_398d80_Self*>(a0);
    u32 v0 = self->field_38;
    if (v0 != 0) {
        u64 v1 = static_cast<u64>(static_cast<u32>(a2) - static_cast<u32>(a2) / v0 * v0) << 3;
        Unk_398d80_S0* p0 = reinterpret_cast<Unk_398d80_S0*>(*reinterpret_cast<u64*>(static_cast<u8*>(self->field_30) + v1));
        Unk_398d80_S0* p1 = p0;
        for (;;) {
            if (p1 == nullptr) {
                void* r0 = Unk_3e9e60(a1);
                if (r0 == nullptr) {
                    return 2;
                }
                return Unk_396d50(static_cast<Unk_396b60_T*>(r0), a2, static_cast<const Unk_396ba0_Pair*>(a3), a4);
            }
            if (p1->field_8 == a2) {
                break;
            }
            Unk_398d80_S0* p2 = p1->field_0;
            p1 = p2;
        }
        Unk_35b0d0(reinterpret_cast<Unk_35b0d0_Owner*>(p1->field_10));
    }
    void* r1 = Unk_3e9e60(a1);
    if (r1 == nullptr) {
        return 2;
    }
    return Unk_396d50(static_cast<Unk_396b60_T*>(r1), a2, static_cast<const Unk_396ba0_Pair*>(a3), a4);
}

// 0x71003a4610
Unk_2382e40::~Unk_2382e40() {
    Unk_3a4610_Self_8* p0 = field_8;
    new (this) Unk_2382e40;
    if (p0 == nullptr) {
        return;
    }
    u64 v0 = p0->field_0;
    Unk_3a4610_Self_8* p5;
    if (v0 != 0) {
        u64 v1 = v0;
        u32 v2 = 0;
        Unk_3a4610_Self_8* p1 = p0;
        do {
            u64 v3 = static_cast<u64>(1) << static_cast<u64>(v2);
            Unk_3a4610_Self_8* p4;
            if ((v3 & v1) != 0) {
                Unk_39b740(Unk_24bbbf8, reinterpret_cast<u64>(this), v2);
                Unk_3a4610_Self_8* p2 = field_8;
                p2->field_0 &= ~v3;
                Unk_3a4610_Self_8* p3 = field_8;
                p4 = p3;
            } else {
                p4 = p1;
            }
            u64 v4 = p4->field_0;
            v1 = v4;
            v2 = v2 + 1;
            p1 = p4;
        } while (v1 != 0);
        if (p1 == nullptr) {
            field_8 = nullptr;
            return;
        }
        p5 = p1;
    } else {
        p5 = p0;
    }
    u32 v5 = Unk_237e820;
    void* p6 = p5->field_10;
    if (p6 != nullptr) {
        p5->field_18 = 0;
        Unk_3047c0(v5, p6);
        p5->field_10 = nullptr;
        p5->field_1c = 0;
    }
    Unk_3047c0(v5, p5);
    field_8 = nullptr;
}
