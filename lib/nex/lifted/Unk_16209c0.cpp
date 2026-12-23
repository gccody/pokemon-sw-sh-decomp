// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <atomic>
#include <new>
#include <types.h>

namespace nn { namespace nex { struct CriticalSection; } }
template <class T>
inline T Unk_CountBy(std::atomic<T>& count, T n) {
    T value = count.load();
    while (!count.compare_exchange_weak(value, value + n)) {
    }
    return value + n;
}
struct Unk_16209c0_Arg1_8;
struct Unk_16209c0_S0 {
    u64 _0[0x1];
    Unk_16209c0_Arg1_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_16209c0_S0, field_8, 0x8);
struct Unk_16209c0_Arg1_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    u32 field_8;
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_16209c0_Arg1_8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16209c0_Arg1_8, field_c, 0xc);
struct Unk_16209c0_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x10];
    u64 field_20;
    u8 _28[0x8];
    u64 field_30;
    u64 field_38;
};
PKMN_OFFSET_ASSERT(Unk_16209c0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16209c0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_16209c0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_16209c0_Self, field_38, 0x38);
struct Unk_16209c0_Arg1 {
    u64 _0[0x1];
    Unk_16209c0_Arg1_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_16209c0_Arg1, field_8, 0x8);
struct nn::nex::CriticalSection {
    ~CriticalSection();
};
struct Unk_1622c30_Self_50;
struct Unk_1622c30_Self_68;
struct Unk_1622c30_Self_70;
struct Unk_1622c30_Self_88;
struct Unk_1622c30_Self_98;
struct Unk_1622c30_Self_a8;
struct Unk_1622c30_Self {
    u64 _0[0x1];
    u8 field_8[0x8];
    void* field_10;
    u8 _18[0x8];
    u8 field_20[0x8];
    void* field_28;
    u8 _30[0x8];
    u8 field_38[0x8];
    void* field_40;
    u8 _48[0x8];
    Unk_1622c30_Self_50* field_50;
    Unk_1622c30_Self_50* field_58;
    u8 _60[0x8];
    Unk_1622c30_Self_68* field_68;
    Unk_1622c30_Self_70* field_70;
    u64 field_78;
    u8 _80[0x8];
    Unk_1622c30_Self_88* field_88;
    u8 _90[0x8];
    Unk_1622c30_Self_98* field_98;
    u8 _a0[0x8];
    Unk_1622c30_Self_a8* field_a8;
    u8 _b0[0x8];
    u8 field_b8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1622c30_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1622c30_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1622c30_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1622c30_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_1622c30_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1622c30_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1622c30_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_1622c30_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1622c30_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1622c30_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1622c30_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1622c30_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_1622c30_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_1622c30_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_1622c30_Self, field_b8, 0xb8);
struct Unk_1622c30_Self_a8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    u32 field_8;
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_1622c30_Self_a8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1622c30_Self_a8, field_c, 0xc);
struct Unk_1622c30_Self_98 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    u32 field_8;
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_1622c30_Self_98, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1622c30_Self_98, field_c, 0xc);
struct Unk_1622c30_Self_88 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    u32 field_8;
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_1622c30_Self_88, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1622c30_Self_88, field_c, 0xc);
struct Unk_1622c30_Self_68_8 {
    Unk_1622c30_Self_68* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1622c30_Self_68_8, field_0, 0x0);
struct Unk_1622c30_Self_50 {
    virtual void vf0();
};
struct Unk_1622c30_Self_70 {
    Unk_1622c30_Self_68* field_0;
    Unk_1622c30_Self_70* field_8;
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1622c30_Self_70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1622c30_Self_70, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1622c30_Self_70, field_10, 0x10);
struct Unk_1622c30_Self_68 {
    u64 _0[0x1];
    Unk_1622c30_Self_68_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_1622c30_Self_68, field_8, 0x8);
struct Unk_2453a28 {
    virtual void vf0();
    virtual void vf1();
    Unk_2453a28() {}
};
struct Unk_24539a8 {
    virtual void vf0();
    virtual void vf1();
    Unk_24539a8() {}
};
struct Unk_24539e8 {
    virtual void vf0();
    virtual void vf1();
    Unk_24539e8() {}
};
void Unk_16216d0(void*);
void Unk_15b9390(u64);
void Unk_1623070(u64, void*);
void Unk_16230c0(u64, void*);
void Unk_1623230(u64, void*);

// 0x71016209c0
void Unk_16209c0(void* a0, void* a1) {
    Unk_16209c0_Self* self = static_cast<Unk_16209c0_Self*>(a0);
    Unk_16209c0_Arg1* p1_ = static_cast<Unk_16209c0_Arg1*>(a1);
    u64 v0 = self->field_20;
    void* p0 = self->field_8;
    Unk_16209c0_S0* p1 = &static_cast<Unk_16209c0_S0*>(p0)[v0];
    Unk_16209c0_Arg1_8* p2 = p1->field_8;
    Unk_16209c0_Arg1_8* p3 = p1_->field_8;
    if (p2 != p3) {
        if (p2 != nullptr) {
            u32 v1 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p2->field_8), -1);
            if (v1 == 0) {
                p2->vf2();
                u32 v2 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p2->field_c), -1);
                if (v2 == 0) {
                    p2->vf1();
                }
            }
        }
        Unk_16209c0_Arg1_8* p4 = p1_->field_8;
        p1->field_8 = p4;
        if (p4 != nullptr) {
            u32 v3 = __atomic_load_n(&p4->field_8, __ATOMIC_ACQUIRE);
            if (v3 != 0) {
                Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p4->field_8), 1);
            }
        }
    }
    u64 v4 = self->field_20;
    u64 v5 = self->field_30;
    u64 v6 = self->field_38;
    self->field_20 = v4 + 1 - (v4 + 1) / v6 * v6;
    self->field_30 = v5 + 1;
}

// 0x7101622c30
void Unk_1622c30(void* a0) {
    Unk_1622c30_Self* self = static_cast<Unk_1622c30_Self*>(a0);
    reinterpret_cast<nn::nex::CriticalSection*>(self->field_b8)->~CriticalSection();
    new (reinterpret_cast<u8*>(self) + 0xa0) Unk_2453a28;
    Unk_1622c30_Self_a8* p0 = self->field_a8;
    if (p0 != nullptr) {
        u32 v0 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p0->field_8), -1);
        if (v0 == 0) {
            p0->vf2();
            u32 v1 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p0->field_c), -1);
            if (v1 == 0) {
                p0->vf1();
            }
        }
    }
    new (reinterpret_cast<u8*>(self) + 0x90) Unk_24539e8;
    Unk_1622c30_Self_98* p1 = self->field_98;
    if (p1 != nullptr) {
        u32 v2 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p1->field_8), -1);
        if (v2 == 0) {
            p1->vf2();
            u32 v3 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p1->field_c), -1);
            if (v3 == 0) {
                p1->vf1();
            }
        }
    }
    new (reinterpret_cast<u8*>(self) + 0x80) Unk_24539a8;
    Unk_1622c30_Self_88* p2 = self->field_88;
    if (p2 != nullptr) {
        u32 v4 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p2->field_8), -1);
        if (v4 == 0) {
            p2->vf2();
            u32 v5 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p2->field_c), -1);
            if (v5 == 0) {
                p2->vf1();
            }
        }
    }
    Unk_1622c30_Self_70* p3 = reinterpret_cast<Unk_1622c30_Self_70*>(&self->field_68);
    if (self->field_78 != 0) {
        Unk_1622c30_Self_68* p4 = self->field_68;
        Unk_1622c30_Self_70* p5 = self->field_70;
        Unk_1622c30_Self_68_8* p6 = p4->field_8;
        Unk_1622c30_Self_68* p7 = p5->field_0;
        p7->field_8 = p6;
        p4->field_8->field_0 = p7;
        self->field_78 = 0;
        Unk_1622c30_Self_70* p8 = p5;
        while (p8 != p3) {
            Unk_1622c30_Self_70* p9 = p8->field_8;
            Unk_16216d0(p8->field_10);
            Unk_15b9390(reinterpret_cast<u64>(p8));
            p8 = p9;
        }
    }
    Unk_1622c30_Self_50* p10 = self->field_50;
    if (p10 != nullptr) {
        Unk_1622c30_Self_50* p11 = self->field_58;
        if (p11 != p10) {
            Unk_1622c30_Self_50* p12 = p11;
            do {
                Unk_1622c30_Self_50* p13 = reinterpret_cast<Unk_1622c30_Self_50*>(reinterpret_cast<u8*>(p12) - 0x10);
                p13->vf0();
                p12 = p13;
            } while (p10 != p12);
        }
        self->field_58 = p10;
        Unk_15b9390(reinterpret_cast<u64>(self->field_50));
    }
    Unk_1623070(reinterpret_cast<u64>(self->field_38), self->field_40);
    Unk_16230c0(reinterpret_cast<u64>(self->field_20), self->field_28);
    Unk_1623230(reinterpret_cast<u64>(self->field_8), self->field_10);
}
