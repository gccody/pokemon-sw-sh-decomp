// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98;
struct Unk_7c2d80_Main;
struct Unk_7cabc0;
struct Unk_828740;
struct Unk_82a9b0;
struct Unk_82aa80;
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
template <typename T>
struct Unk_239a418_Ref {
    Unk_239a418_Ref() : m_ptr(nullptr) {}
    explicit Unk_239a418_Ref(T* ptr) : m_ptr(ptr) {
        if (ptr != nullptr)
            Unk_CountOf(ptr)->vf2();
    }
    Unk_239a418_Ref(const Unk_239a418_Ref& other) : m_ptr(other.m_ptr) {
        if (m_ptr != nullptr)
            Unk_CountOf(m_ptr)->vf2();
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
struct Unk_848730_Localb0 {
    u64 field_0;
    u8 _8[0x5];
    u8 field_d;
    u8 _e[0x2];
    u64 field_10;
    u8 _18[0x5];
    u8 field_1d;
    u8 _1e[0x2];
    u64 field_20;
    u8 _28[0x5];
    u8 field_2d;
    u8 _2e[0x2];
    u64 field_30;
    u8 _38[0x5];
    u8 field_3d;
    u8 _3e[0x2];
    u64 field_40;
    u8 _48[0x5];
    u8 field_4d;
    u8 _4e[0x2];
    u64 field_50;
    u8 _58[0x5];
    u8 field_5d;
    u8 _5e[0x2];
};
PKMN_OFFSET_ASSERT(Unk_848730_Localb0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_848730_Localb0, field_d, 0xd);
PKMN_OFFSET_ASSERT(Unk_848730_Localb0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_848730_Localb0, field_1d, 0x1d);
PKMN_OFFSET_ASSERT(Unk_848730_Localb0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_848730_Localb0, field_2d, 0x2d);
PKMN_OFFSET_ASSERT(Unk_848730_Localb0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_848730_Localb0, field_3d, 0x3d);
PKMN_OFFSET_ASSERT(Unk_848730_Localb0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_848730_Localb0, field_4d, 0x4d);
PKMN_OFFSET_ASSERT(Unk_848730_Localb0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_848730_Localb0, field_5d, 0x5d);
struct Unk_848730_Locald8 {
    void* field_0;
    void* field_8;
    u64 field_10;
    u64 field_18;
    u16 field_20;
    u8 _22[0x6];
};
PKMN_OFFSET_ASSERT(Unk_848730_Locald8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_848730_Locald8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_848730_Locald8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_848730_Locald8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_848730_Locald8, field_20, 0x20);
struct Unk_848730_Local50 {
    u64 field_0;
    Unk_848730_Localb0* field_8;
};
PKMN_OFFSET_ASSERT(Unk_848730_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_848730_Local50, field_8, 0x8);
struct Unk_848730_Local38 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_848730_Local38, field_0, 0x0);
bool Unk_7cabc0_get(const Unk_7cabc0*);
void* Unk_82a9b0_getField8(const Unk_82a9b0*);
Unk_239a418_Ref<void> Unk_7cafa0(const Unk_7c2d80_Main*);
u64 Unk_82ac20(const Unk_23acc98*, u8);
u64 Unk_82aae0(const Unk_23acc98*, u8);
void Unk_848910(void*, u8);
void Unk_848a60(u64, void*);
void Unk_846b80(void*, void*, void*);
void* Unk_828740_getField640(const Unk_828740*);
void* Unk_82aa80_getField60(const Unk_82aa80*);

// 0x7100848730
bool Unk_848730(void* a0, u8 a1, u8 a2) {
    u32 v0 = a1;
    bool r0 = Unk_7cabc0_get(
        static_cast<const Unk_7cabc0*>(Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0))));
    if (v0 != 0) {
        return false;
    }
    if (a2 == 5) {
        return false;
    }
    if (!r0) {
        return false;
    }
    Unk_848730_Local38 l4;
    Unk_848730_Local50 l3;
    void* p0;
    {
        Unk_239a418_Ref<void> l0 = Unk_7cafa0(static_cast<const Unk_7c2d80_Main*>(
            Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0))));
        p0 = l0.m_ptr;
    }
    u64 r1 = Unk_82ac20(static_cast<const Unk_23acc98*>(a0), 0);
    u64 r2 = Unk_82aae0(static_cast<const Unk_23acc98*>(a0), a2);
    if (r2 == 0) {
        return false;
    }
    Unk_848910(a0, 0);
    Unk_848730_Localb0 l1;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l1) + 0x5) = 0;
    l1.field_0 = 0;
    l1.field_d = 1;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l1) + 0x15) = 0;
    l1.field_10 = 0;
    l1.field_1d = 1;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l1) + 0x25) = 0;
    l1.field_20 = 0;
    l1.field_2d = 1;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l1) + 0x35) = 0;
    l1.field_30 = 0;
    l1.field_3d = 1;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l1) + 0x45) = 0;
    l1.field_40 = 0;
    l1.field_4d = 1;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l1) + 0x55) = 0;
    l1.field_50 = 0;
    l1.field_5d = 1;
    void* r3 = Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0));
    Unk_848730_Locald8 l2;
    l2.field_0 = p0;
    l2.field_8 = r3;
    l2.field_10 = r1;
    l2.field_18 = r2;
    l2.field_20 = 1;
    Unk_848a60(reinterpret_cast<u64>(&l1), &l2);
    l3.field_0 = r1;
    l3.field_8 = &l1;
    l4.field_0 = 0;
    Unk_846b80(Unk_828740_getField640(static_cast<const Unk_828740*>(
                   Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0)))),
               &l4, &l3);
    return l4.field_0 != 0;
}
