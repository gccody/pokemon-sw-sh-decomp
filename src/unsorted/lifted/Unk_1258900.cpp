// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14aaec0_Parts;
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
template <typename T>
struct Unk_239a418_Ref {
    Unk_239a418_Ref() : m_ptr(nullptr) {}
    explicit Unk_239a418_Ref(T* ptr) : m_ptr(ptr) {
        if (ptr != nullptr)
            Unk_CountOf(ptr)->vf2();
    }
    Unk_239a418_Ref(const Unk_239a418_Ref& other) : m_ptr(other.m_ptr) {
        if (other.m_ptr != nullptr)
            Unk_CountOf(other.m_ptr)->vf2();
    }
    Unk_239a418_Ref(Unk_239a418_Ref&& other) : m_ptr(other.m_ptr) { other.m_ptr = nullptr; }
    template <typename U>
    Unk_239a418_Ref(Unk_239a418_Ref<U>&& other) : m_ptr(reinterpret_cast<T*>(other.Release())) {}
    T* Release() {
        T* ptr = m_ptr;
        m_ptr = nullptr;
        return ptr;
    }
    ~Unk_239a418_Ref() {
        if (m_ptr != nullptr) {
            Unk_CountOf(m_ptr)->vf3();
            m_ptr = nullptr;
        }
    }
    T* m_ptr;
};
struct Unk_1258900_Local68_0;
struct Unk_1258900_Local68 {
    Unk_1258900_Local68() {}
    Unk_1258900_Local68(const Unk_1258900_Local68&);
    Unk_1258900_Local68_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1258900_Local68, field_0, 0x0);
struct Unk_1258900_Local70_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1258900_Local68_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14aad40_Result {
    u64 _0[0xb];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_14aad40_Result, field_58, 0x58);
struct Unk_24ba4e0_Data_0_278;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x4f];
    Unk_24ba4e0_Data_0_278* field_278;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_278, 0x278);
struct Unk_1258900_Self_0_60 {
    u64 _0[0x16];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_1258900_Self_0_60, field_b0, 0xb0);
struct Unk_1258900_Local70_0;
struct Unk_1258900_Local68_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_1258900_Local70_0* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1258900_Local68_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1258900_Local68_0, field_60, 0x60);
struct Unk_1258900_Self_0_2b0;
struct Unk_1258900_Self_0_9c8;
struct Unk_1258900_Self_0 {
    u64 _0[0xc];
    Unk_1258900_Self_0_60* field_60;
    u8 _68[0x248];
    Unk_1258900_Self_0_2b0* field_2b0;
    u8 _2b8[0x710];
    Unk_1258900_Self_0_9c8* field_9c8;
};
PKMN_OFFSET_ASSERT(Unk_1258900_Self_0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1258900_Self_0, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_1258900_Self_0, field_9c8, 0x9c8);
struct Unk_1258900_Self_0_2b0_2e0;
struct Unk_1258900_Self_0_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x290];
    Unk_1258900_Self_0_2b0_2e0* field_2e0;
};
PKMN_OFFSET_ASSERT(Unk_1258900_Self_0_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1258900_Self_0_2b0, field_2e0, 0x2e0);
struct Unk_1258900_S0 {
    u32 field_0;
    u8 _4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_1258900_S0, field_0, 0x0);
struct Unk_1258900_S1 {
    u64 _0[0x3];
    Unk_1258900_Local68_0* field_18;
    u8 _20[0x58];
};
PKMN_OFFSET_ASSERT(Unk_1258900_S1, field_18, 0x18);
struct Unk_24ba4e0_Data_0_278 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_278, field_48, 0x48);
struct Unk_1258900_Local70_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1258900_Local70_0, field_48, 0x48);
struct Unk_1258900_Self_0_2b0_2e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1258900_Self_0_2b0_2e0, field_48, 0x48);
struct Unk_1258900_Self_0_9c8 {
    u64 _0[0x1c];
    void* field_e0;
};
PKMN_OFFSET_ASSERT(Unk_1258900_Self_0_9c8, field_e0, 0xe0);
struct Unk_1370830_Result {
    u8 _0[0x3];
    u8 field_3;
};
PKMN_OFFSET_ASSERT(Unk_1370830_Result, field_3, 0x3);
Unk_1258900_Local68 Unk_e7eb10(u64, u32);
void Unk_13131d0(void*, u32, void*, u32, u8);
void Unk_1256900(void*, u64, u64, void*, u32);
Unk_14aad40_Result* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
Unk_1370830_Result* Unk_1370830(u64, u32);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
extern u8 Unk_2427220;

// 0x7101258900
void Unk_1258900(void* a0, void* a1, u64 a2, void* a3) {
    Unk_1258900_Self_0** self = static_cast<Unk_1258900_Self_0**>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    u32* p3_ = static_cast<u32*>(a3);
    u32 v0 = *p1_;
    u32 v1 = *p3_;
    Unk_24ba4e0_Data_0* p0 = Unk_24ba4e0;
    Unk_1258900_Self_0* p1 = *self;
    Unk_239a418_Ref<Unk_24ba4e0_Data_0_278> p2(
        reinterpret_cast<const Unk_239a418_Ref<Unk_24ba4e0_Data_0_278>&>(p0->field_278));
    u32 v2 = static_cast<Unk_1258900_S0*>(p1->field_9c8->field_e0)[v0].field_0;
    Unk_1258900_Local70_0* p3;
    {
        Unk_1258900_Local68 l0 = Unk_e7eb10(p1->field_60->field_b0, 0);
        p3 = l0.field_0->field_60;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_1258900_Local70_0_48*>(&p3->field_48)->vf2();
        }
        Unk_1258900_Local68_0* p4 = l0.field_0;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_1258900_Local68_0_48*>(&p4->field_48)->vf3();
            l0.field_0 = nullptr;
        }
    }
    Unk_1258900_Local68 l1 = Unk_e7eb10(p1->field_60->field_b0, 1);
    {
        Unk_239a418_Ref<Unk_1258900_Local70_0> p5(
            reinterpret_cast<const Unk_239a418_Ref<Unk_1258900_Local70_0>&>(l1.field_0->field_60));
        Unk_1258900_Local68_0* p6 = l1.field_0;
        if (p6 != nullptr) {
            reinterpret_cast<Unk_1258900_Local68_0_48*>(&p6->field_48)->vf3();
            l1.field_0 = nullptr;
        }
        Unk_239a418_Ref<Unk_1258900_Self_0_2b0_2e0> p8(
            reinterpret_cast<const Unk_239a418_Ref<Unk_1258900_Self_0_2b0_2e0>&>(
                Unk_239a418_Ref<Unk_1258900_Self_0_2b0>(
                    reinterpret_cast<const Unk_239a418_Ref<Unk_1258900_Self_0_2b0>&>(p1->field_2b0))
                    .m_ptr->field_2e0));
        Unk_13131d0(p8.m_ptr, 0, p5.m_ptr, v2, 0);
        u64 v3 = *reinterpret_cast<u64*>(&Unk_2427220 + static_cast<u64>(v1) * 0x78);
        Unk_1258900_Local70_0* l2;
        l2 = p3;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_1258900_Local70_0_48*>(&p3->field_48)->vf2();
            Unk_1256900(p1, 0x2cfed057641a5081, v3, &l2, 0);
            reinterpret_cast<Unk_1258900_Local70_0_48*>(&p3->field_48)->vf3();
            l2 = nullptr;
        } else {
            Unk_1256900(p1, 0x2cfed057641a5081, v3, &l2, 0);
        }
        Unk_1258900_Self_0_2b0* p9 = p1->field_2b0;
        l1.field_0 = reinterpret_cast<Unk_1258900_S1*>(&Unk_2427220)[v1].field_18;
        Unk_14aad40_Result* r0 = Unk_14aad40(reinterpret_cast<const Unk_14aaec0_Parts*>(p9),
                                             *reinterpret_cast<u64*>(&l1));
        r0->field_58 =
            (Unk_1370830(reinterpret_cast<u64>(p2.m_ptr), v2)->field_3 | r0->field_58 & 0xfe) ^ 1;
    }
    if (p3 != nullptr) {
        reinterpret_cast<Unk_1258900_Local70_0_48*>(&p3->field_48)->vf3();
    }
}
