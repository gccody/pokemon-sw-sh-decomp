// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a360;
struct Unk_239a360_Weak;
struct Unk_239a418;
struct Unk_239a418_Allocator;
struct Unk_239b5e8;
struct Unk_5e5840_Key;
template <typename>
struct Unk_239a418_Ref;
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
struct Unk_239a418;
void Unk_5e2bc0(Unk_239a418*, void*);
struct Unk_Kept {
    ~Unk_Kept() {
        if (m_ptr != nullptr) {
            Unk_CountOf(m_ptr)->vf3();
            m_ptr = nullptr;
        }
    }
    Unk_239a418* m_ptr;
};
template <class T>
inline void Unk_Drop(T* holder) {
    if (holder->field_8.m_ptr != nullptr)
        Unk_5e2bc0(holder->field_8.m_ptr, holder);
    Unk_239a418* object = holder->field_8.m_ptr;
    holder->field_8.m_ptr = nullptr;
    if (object != nullptr)
        Unk_CountOf(object)->vf3();
}
struct Unk_AnyHolder {
    void* field_0;
    Unk_Kept field_8;
};
struct Unk_9adf20_Local58_8;
struct Unk_5e3870 {
    Unk_5e3870(Unk_239a418*, const u8*);
    Unk_5e3870() {}
    u64 _0[0x1];
    Unk_9adf20_Local58_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_5e3870, field_8, 0x8);
struct Unk_9adf20_Local88_0;
struct Unk_9adf20_Local88_20;
struct Unk_9adf20_Local88 {
    Unk_9adf20_Local88_0* field_0;
    u64 field_8;
    const char* field_10;
    u64 field_18;
    Unk_9adf20_Local88_20* field_20;
    u8 _28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_9adf20_Local88, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_9adf20_Local88, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_9adf20_Local88, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_9adf20_Local88, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_9adf20_Local88, field_20, 0x20);
struct Unk_239a528 {
    template <class T0, class... T1>
    Unk_239a418_Ref<Unk_239a360> Load(u32,
                                      const Unk_5e5840_Key&,
                                      s32,
                                      Unk_239a418_Allocator*,
                                      const Unk_239a360_Weak*,
                                      T1&&...);
};
struct Unk_9adf20_Local48_0;
template <>
struct Unk_239a418_Ref<Unk_239a360> {
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    Unk_9adf20_Local48_0* m_ptr;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Ref<Unk_239a360>, m_ptr, 0x0);
struct Unk_9adf20_Local48_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9adf20_Self_0_8;
struct Unk_9adf20_Self_0_188;
struct Unk_9adf20_Self_0 {
    u64 _0[0x1];
    Unk_9adf20_Self_0_8* field_8;
    u8 _10[0x170];
    u8 field_180[0x8];
    Unk_9adf20_Self_0_188* field_188;
    u8 _190[0x100];
    u8 field_290[0x8];
    Unk_9adf20_Local48_0* field_298;
    u64 field_2a0;
    u8 _2a8[0x78];
    u64 field_320;
    u8 _328[0x78];
    u8 field_3a0[0x8];
    Unk_9adf20_Local48_0* field_3a8;
    u64 field_3b0;
    u8 _3b8[0x78];
    u64 field_430;
};
PKMN_OFFSET_ASSERT(Unk_9adf20_Self_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_9adf20_Self_0, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_9adf20_Self_0, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_9adf20_Self_0, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_9adf20_Self_0, field_298, 0x298);
PKMN_OFFSET_ASSERT(Unk_9adf20_Self_0, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_9adf20_Self_0, field_320, 0x320);
PKMN_OFFSET_ASSERT(Unk_9adf20_Self_0, field_3a0, 0x3a0);
PKMN_OFFSET_ASSERT(Unk_9adf20_Self_0, field_3a8, 0x3a8);
PKMN_OFFSET_ASSERT(Unk_9adf20_Self_0, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(Unk_9adf20_Self_0, field_430, 0x430);
struct Unk_9adf20_Self_0_188_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9adf20_Local88_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9adf20_Local88_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9adf20_Local58_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_9adf20_Self_0_188 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x140];
    void* field_190;
};
PKMN_OFFSET_ASSERT(Unk_9adf20_Self_0_188, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_9adf20_Self_0_188, field_190, 0x190);
struct Unk_9adf20_Self {
    Unk_9adf20_Self_0* field_0;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_9adf20_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_9adf20_Self, field_8, 0x8);
struct Unk_9adf20_Self_0_8 {
    u64 _0[0x1b];
    void* field_d8;
};
PKMN_OFFSET_ASSERT(Unk_9adf20_Self_0_8, field_d8, 0xd8);
struct Unk_9adf20_Local48_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9adf20_Local48_0, field_48, 0x48);
struct Unk_9adf20_Local88_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9adf20_Local88_0, field_48, 0x48);
struct Unk_9adf20_Local88_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9adf20_Local88_20, field_48, 0x48);
struct Unk_9adf20_Local58_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9adf20_Local58_8, field_48, 0x48);
Unk_9adf20_Local88 Unk_957d20(u64, u32, u32);
void Unk_5e2930(Unk_239a418*, void*, u32);
void Unk_5e26a0(Unk_239a418*);
extern Unk_239a528* Unk_24ba738;

// 0x71009adf20
u64 Unk_9adf20(void* a0) {
    Unk_239a418_Ref<Unk_239a360> l4;
    Unk_9adf20_Self* self = static_cast<Unk_9adf20_Self*>(a0);
    Unk_9adf20_Self_0* p0 = self->field_0;
    Unk_9adf20_Self_0_188* p1 = p0->field_188;
    Unk_9adf20_Self_0_8* p2 = p0->field_8;
    void* p3 = p1->field_190;
    void* p4 = p2->field_d8;
    Unk_5e3870 l0(reinterpret_cast<Unk_239a418*>(p1), static_cast<const u8*>(p3));
    Unk_9adf20_Local88 l1 = Unk_957d20(reinterpret_cast<u64>(p0->field_8), self->field_8, 1);
    Unk_9adf20_Local48_0* p6;
    {
        Unk_239a418_Ref<Unk_239a360> l2 = Unk_24ba738->Load<Unk_239b5e8>(
            0, *reinterpret_cast<Unk_5e5840_Key*>(&l1), 0, static_cast<Unk_239a418_Allocator*>(p4),
            reinterpret_cast<const Unk_239a360_Weak*>(&l0));
        Unk_9adf20_Local48_0* p5 = p0->field_298;
        if (p5 != nullptr) {
            reinterpret_cast<Unk_9adf20_Local48_0_48*>(&p5->field_48)->vf3();
            p0->field_298 = nullptr;
        }
        p6 = l2.m_ptr;
    }
    p0->field_298 = p6;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_9adf20_Local48_0_48*>(&p6->field_48)->vf2();
        if (p0->field_2a0 != 0 || p0->field_320 != 0) {
            Unk_5e2930(reinterpret_cast<Unk_239a418*>(p6), p0->field_290, 1);
        }
        Unk_5e26a0(reinterpret_cast<Unk_239a418*>(p6));
        reinterpret_cast<Unk_9adf20_Local48_0_48*>(&p6->field_48)->vf3();
    }
    {
        Unk_9adf20_Local88 l3 = Unk_957d20(reinterpret_cast<u64>(p0->field_8), self->field_8, 2);
        new (&l4) Unk_239a418_Ref<Unk_239a360>(Unk_24ba738->Load<Unk_239b5e8>(
            0, *reinterpret_cast<Unk_5e5840_Key*>(&l3), 0, static_cast<Unk_239a418_Allocator*>(p4),
            reinterpret_cast<const Unk_239a360_Weak*>(&l0)));
        Unk_9adf20_Local48_0* p7 = p0->field_3a8;
        if (p7 != nullptr) {
            reinterpret_cast<Unk_9adf20_Local48_0_48*>(&p7->field_48)->vf3();
            p0->field_3a8 = nullptr;
        }
        Unk_9adf20_Local48_0* p8 = l4.m_ptr;
        p0->field_3a8 = p8;
        if (p8 != nullptr) {
            reinterpret_cast<Unk_9adf20_Local48_0_48*>(&p8->field_48)->vf2();
            if (p0->field_3b0 != 0 || p0->field_430 != 0) {
                Unk_5e2930(reinterpret_cast<Unk_239a418*>(p8), p0->field_3a0, 1);
            }
            Unk_5e26a0(reinterpret_cast<Unk_239a418*>(p8));
            reinterpret_cast<Unk_9adf20_Local48_0_48*>(&p8->field_48)->vf3();
        }
        Unk_Drop(reinterpret_cast<Unk_AnyHolder*>(p0->field_180));
        if (l3.field_18 != 0) {
            Unk_9adf20_Local88_0* p11 = l3.field_0;
            if (p11 != nullptr) {
                reinterpret_cast<Unk_9adf20_Local88_0_48*>(&p11->field_48)->vf3();
                l3.field_0 = nullptr;
            }
        }
        Unk_9adf20_Local88_20* p12 = l3.field_20;
        l3.field_0 = nullptr;
        l3.field_8 = 0xcbf29ce484222645;
        l3.field_10 = "";
        l3.field_18 = 0;
        if (p12 != nullptr) {
            reinterpret_cast<Unk_9adf20_Local88_20_48*>(&p12->field_48)->vf3();
            l3.field_20 = nullptr;
        }
    }
    if (l1.field_18 != 0) {
        Unk_9adf20_Local88_0* p13 = l1.field_0;
        if (p13 != nullptr) {
            reinterpret_cast<Unk_9adf20_Local88_0_48*>(&p13->field_48)->vf3();
            l1.field_0 = nullptr;
        }
    }
    Unk_9adf20_Local88_20* p14 = l1.field_20;
    l1.field_0 = nullptr;
    l1.field_8 = 0xcbf29ce484222645;
    l1.field_10 = "";
    l1.field_18 = 0;
    if (p14 != nullptr) {
        reinterpret_cast<Unk_9adf20_Local88_20_48*>(&p14->field_48)->vf3();
        l1.field_20 = nullptr;
    }
    Unk_9adf20_Local58_8* p15 = l0.field_8;
    if (p15 == nullptr) {
        return 0;
    }
    u64 r0 = reinterpret_cast<Unk_9adf20_Local58_8_48*>(&p15->field_48)->vf3();
    l0.field_8 = nullptr;
    return r0;
}
