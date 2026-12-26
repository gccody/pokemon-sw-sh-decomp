// Scope: common
#include <string.h>
#include <types.h>
#include <algorithm>
struct Unk_14f1840;
struct Unk_14f1850;
struct Unk_23d3490_Entry;
template <typename>
struct Unk_239a418_Ref;
template <typename>
struct Unk_bb0bd0_Array;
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
struct Unk_baeef0_Self_5e0 {
    u64 _0[0x14];
    u8 field_a0[0x48];
    u64 field_e8;
};
PKMN_OFFSET_ASSERT(Unk_baeef0_Self_5e0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_baeef0_Self_5e0, field_e8, 0xe8);
struct Unk_baeef0_Local60 {
    u32 field_0;
    u8 _4[0x8];
    u8 field_c[0x14];
};
PKMN_OFFSET_ASSERT(Unk_baeef0_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_baeef0_Local60, field_c, 0xc);
template <>
struct Unk_bb0bd0_Array<Unk_23d3490_Entry> {
    void Unk_bb16d0_Append(const Unk_23d3490_Entry&);
};
struct Unk_baeef0_Self {
    u64 _0[0x20];
    u8 field_100[0x4e0];
    Unk_baeef0_Self_5e0* field_5e0;
    u8 _5e8[0x8];
    u64 field_5f0;
    u8 _5f8[0x210];
    u32 field_808;
    u8 _80c[0x8];
    u32 field_814;
};
PKMN_OFFSET_ASSERT(Unk_baeef0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_baeef0_Self, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_baeef0_Self, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_baeef0_Self, field_808, 0x808);
PKMN_OFFSET_ASSERT(Unk_baeef0_Self, field_814, 0x814);
void* Unk_e84250(void*, void*);
void Unk_14f1870(void*, void*);
void Unk_14e1a00(void*, bool);
void Unk_14f1850_setField79c(Unk_14f1850*, u32);
void Unk_14f1840_set(Unk_14f1840*, u32, bool);
struct Unk_24454f0_List;
void Unk_14edac0(Unk_24454f0_List*);
void Unk_baeb10(u64, u32);

struct Unk_baeef0_Item {
    u32 field_0[7];
};

// 0x7100baeef0
void Unk_baeef0(void* a0) {
    Unk_baeef0_Self* self = static_cast<Unk_baeef0_Self*>(a0);
    Unk_baeef0_Self_5e0* p0 = self->field_5e0;
    u64 v0 = p0->field_e8;
    if (v0 != 0) {
        p0->field_e8 = v0 - static_cast<u64>(reinterpret_cast<Unk_baeef0_Item*>(
                                                 reinterpret_cast<u64>(p0) + v0 * 0x1c) -
                                             reinterpret_cast<Unk_baeef0_Item*>(p0));
    }
    Unk_baeef0_Local60 l0;
    for (s32 i = *reinterpret_cast<s8*>(reinterpret_cast<u8*>(self) + 0x5f4);
         i < std::min(*reinterpret_cast<s8*>(reinterpret_cast<u8*>(self) + 0x5f4) + 3, 0x18); ++i) {
        u64 v4 = self->field_5f0;
        Unk_bb0bd0_Array<Unk_23d3490_Entry>* p1 =
            reinterpret_cast<Unk_bb0bd0_Array<Unk_23d3490_Entry>*>(self->field_5e0->field_a0);
        l0.field_0 = 2;
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x4) =
            v4 & 0xffffffff |
            (v4 & 0xff00000000000000 & 0xffffff00ffffffff |
             static_cast<u64>(static_cast<u8>(static_cast<u64>(static_cast<u8>(i)))) << 0x20) &
                0xffffffff00000000 |
            0x3b0000000000;
        memset(l0.field_c, 0, 0xd);
        p1->Unk_bb16d0_Append(*reinterpret_cast<Unk_23d3490_Entry*>(&l0));
    }
    *reinterpret_cast<u64*>(&l0) = 0x970ffa262cc5f8b1;
    void* r0 = Unk_e84250(self->field_100, &l0);
    {
        Unk_239a418_Ref<Unk_baeef0_Self_5e0> l1((self->field_5e0));
        Unk_14f1870(r0, &l1);
    }
    Unk_14e1a00(r0, true);
    *reinterpret_cast<u64*>(&l0) = 0x970ffa262cc5f8b1;
    void* r1 = Unk_e84250(self->field_100, &l0);
    Unk_14f1850_setField79c(static_cast<Unk_14f1850*>(r1), self->field_808);
    Unk_14f1840_set(static_cast<Unk_14f1840*>(r1), self->field_814, false);
    Unk_14edac0(reinterpret_cast<Unk_24454f0_List*>(r0));
    u32 v6 = self->field_814;
    u32 v7 = self->field_808;
    Unk_baeb10(reinterpret_cast<u64>(self), v7 + v6);
}
