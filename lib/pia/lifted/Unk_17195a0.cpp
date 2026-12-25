// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_17166a0_arg0;
namespace pead { struct CriticalSection; }
namespace pead { struct Heap; }
struct Unk_17195a0_Self_40;
struct pead::Heap {
    void Unk_17195a0();
    u64 _0[0x8];
    Unk_17195a0_Self_40* field_40;
    u8 _48[0x28];
    u8 field_70[0x8];
    void* field_78;
    u8 _80[0x4];
    s32 field_84;
    u8 _88[0x8];
    u8 field_90[0x40];
    union { u16 field_d0; struct { u16 : 1, field_d0_1 : 1, : 14; }; };
};
PKMN_OFFSET_ASSERT(pead::Heap, field_40, 0x40);
PKMN_OFFSET_ASSERT(pead::Heap, field_70, 0x70);
PKMN_OFFSET_ASSERT(pead::Heap, field_78, 0x78);
PKMN_OFFSET_ASSERT(pead::Heap, field_84, 0x84);
PKMN_OFFSET_ASSERT(pead::Heap, field_90, 0x90);
struct Unk_17195a0_S0 {
    virtual void vf0();
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_17195a0_S0, field_8, 0x8);
struct pead::CriticalSection {
    void Unk_17215f0();
    void Unk_1721600();
};
struct Unk_17195a0_Self_40 {
    u64 _0[0xb];
    u32 field_58;
    s32 field_5c;
    u8 _60[0x30];
    u8 field_90[0x40];
    u8 field_d0;
};
PKMN_OFFSET_ASSERT(Unk_17195a0_Self_40, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_17195a0_Self_40, field_5c, 0x5c);
PKMN_OFFSET_ASSERT(Unk_17195a0_Self_40, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_17195a0_Self_40, field_d0, 0xd0);
struct Unk_17195a0_S1 {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_17195a0_S1, field_8, 0x8);
void Unk_171ad30(u64);
void Unk_17166a0(Unk_17166a0_arg0*);
extern pead::CriticalSection Unk_27fba28;

// 0x71017195a0
void pead::Heap::Unk_17195a0() {
    pead::CriticalSection* p0;
    if (!(field_d0 & 1)) {
        p0 = nullptr;
    } else {
        reinterpret_cast<pead::CriticalSection*>(field_90)->Unk_17215f0();
        p0 = reinterpret_cast<pead::CriticalSection*>(field_90);
    }
    u16 v0 = field_d0;
    void* p1 = field_78;
    field_d0 = v0 | 2;
    if (p1 != field_70) {
        s32 v1 = field_84;
        u64 v2 = static_cast<u64>(v1) & 0xffffffff;
        Unk_17195a0_S0* p2 = reinterpret_cast<Unk_17195a0_S0*>(reinterpret_cast<u64>(p1) - v1);
        u32 v3 = v1;
        Unk_17195a0_S0* p3;
        u64 v8;
        do {
            u64 v7;
            s64 v9;
            if (p2->field_8 != 0) {
                p2->vf0();
                s32 v4 = field_84;
                s64 v5 = static_cast<s64>(v4);
                u64 v6 = static_cast<u64>(static_cast<u32>(v4));
                v8 = -v5;
                p3 = reinterpret_cast<Unk_17195a0_S0*>(reinterpret_cast<u64>(field_78) - v5);
                v7 = v2 & 0xffffffff00000000 | v6;
                v9 = v4;
            } else {
                p3 = reinterpret_cast<Unk_17195a0_S0*>(reinterpret_cast<Unk_17195a0_S1*>(reinterpret_cast<u64>(p2) + static_cast<s64>(static_cast<s32>(static_cast<u32>(v2))))->field_8 + (static_cast<s64>(-(v2 << 0x20)) >> 0x20));
                v7 = v2;
                v8 = static_cast<s64>(static_cast<s32>(-static_cast<u32>(v3)));
                v9 = v3;
            }
            p2 = p3;
            v2 = v7;
            v3 = v9;
        } while (reinterpret_cast<u64>(p3) != v8 + reinterpret_cast<u64>(field_70));
    }
    field_d0_1 = false;
    Unk_171ad30(reinterpret_cast<u64>(this));
    Unk_17195a0_Self_40* p4 = field_40;
    if (p4 != nullptr) {
        (&Unk_27fba28)->Unk_17215f0();
        pead::CriticalSection* p5;
        if (!(p4->field_d0 & 1)) {
            p5 = nullptr;
        } else {
            reinterpret_cast<pead::CriticalSection*>(p4->field_90)->Unk_17215f0();
            p5 = reinterpret_cast<pead::CriticalSection*>(p4->field_90);
        }
        Unk_17166a0(reinterpret_cast<Unk_17166a0_arg0*>(p4->field_5c + reinterpret_cast<u64>(this)));
        --p4->field_58;
        if (p5 != nullptr) {
            p5->Unk_1721600();
        }
        (&Unk_27fba28)->Unk_1721600();
    }
    if (p0 == nullptr) {
        return;
    }
    p0->Unk_1721600();
}
