// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_396b60_T;
struct Unk_398b40_Self {
    u64 _0[0x6];
    void* field_30;
    u32 field_38;
};
PKMN_OFFSET_ASSERT(Unk_398b40_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_398b40_Self, field_38, 0x38);
struct Unk_398b40_S0 {
    Unk_398b40_S0* field_0;
    u64 field_8;
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_398b40_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_398b40_S0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_398b40_S0, field_10, 0x10);
struct Unk_398b40_S1 {
    Unk_398b40_S1* field_0;
    u64 field_8;
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_398b40_S1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_398b40_S1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_398b40_S1, field_10, 0x10);
struct Unk_398c10_Object;
struct Unk_398c10_Self {
    u64 _0[0x6];
    void* field_30;
    u32 field_38;
};
PKMN_OFFSET_ASSERT(Unk_398c10_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_398c10_Self, field_38, 0x38);
struct Unk_398c10_S0 {
    Unk_398c10_S0* field_0;
    u64 field_8;
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_398c10_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_398c10_S0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_398c10_S0, field_10, 0x10);
void* Unk_3e9e60(void*);
u32 Unk_396b60(Unk_396b60_T*, u64, f32, f32);
struct Unk_35b0d0_Owner;
struct Unk_237e7d0;
Unk_237e7d0* Unk_35b0d0(Unk_35b0d0_Owner*);

// 0x7100398b40
u32 Unk_398b40(void* a0, u64 a1, u64 a2, f32 a3, f32 a4) {
    Unk_398b40_Self* self = static_cast<Unk_398b40_Self*>(a0);
    u32 v0 = self->field_38;
    if (v0 == 0) {
        return 2;
    }
    u32 v1 = static_cast<u32>(a1) / v0 * v0;
    void* p0 = self->field_30;
    Unk_398b40_S0* p1 = reinterpret_cast<Unk_398b40_S0*>(static_cast<u64*>(p0)[static_cast<u32>(a1) - v1]);
    Unk_398b40_S0* p2 = p1;
    for (;;) {
        if (p2 == nullptr) {
            return 2;
        }
        if (p2->field_8 == a1) {
            break;
        }
        Unk_398b40_S0* p3 = p2->field_0;
        p2 = p3;
    }
    void* p4 = p2->field_10;
    Unk_398b40_S1* p5 = reinterpret_cast<Unk_398b40_S1*>(static_cast<u64*>(p0)[static_cast<u32>(a2) - static_cast<u32>(a2) / v0 * v0]);
    Unk_398b40_S1* p6 = p5;
    for (;;) {
        if (p6 == nullptr) {
            void* r0 = Unk_3e9e60(p4);
            if (r0 == nullptr) {
                return 2;
            }
            return Unk_396b60(static_cast<Unk_396b60_T*>(r0), a2, a3, a4);
        }
        if (p6->field_8 == a2) {
            break;
        }
        Unk_398b40_S1* p7 = p6->field_0;
        p6 = p7;
    }
    Unk_35b0d0(reinterpret_cast<Unk_35b0d0_Owner*>(p6->field_10));
    void* r1 = Unk_3e9e60(p4);
    if (r1 == nullptr) {
        return 2;
    }
    return Unk_396b60(static_cast<Unk_396b60_T*>(r1), a2, a3, a4);
}

// 0x7100398c10
u32 Unk_398c10(void* a0, Unk_398c10_Object* a1, u64 a2, f32 a3, f32 a4) {
    Unk_398c10_Self* self = static_cast<Unk_398c10_Self*>(a0);
    u32 v0 = self->field_38;
    if (v0 != 0) {
        u64 v1 = static_cast<u64>(static_cast<u32>(a2) - static_cast<u32>(a2) / v0 * v0) << 3;
        Unk_398c10_S0* p0 = reinterpret_cast<Unk_398c10_S0*>(*reinterpret_cast<u64*>(static_cast<u8*>(self->field_30) + v1));
        Unk_398c10_S0* p1 = p0;
        for (;;) {
            if (p1 == nullptr) {
                void* r0 = Unk_3e9e60(a1);
                if (r0 == nullptr) {
                    return 2;
                }
                return Unk_396b60(static_cast<Unk_396b60_T*>(r0), a2, a3, a4);
            }
            if (p1->field_8 == a2) {
                break;
            }
            Unk_398c10_S0* p2 = p1->field_0;
            p1 = p2;
        }
        Unk_35b0d0(reinterpret_cast<Unk_35b0d0_Owner*>(p1->field_10));
    }
    void* r1 = Unk_3e9e60(a1);
    if (r1 == nullptr) {
        return 2;
    }
    return Unk_396b60(static_cast<Unk_396b60_T*>(r1), a2, a3, a4);
}
