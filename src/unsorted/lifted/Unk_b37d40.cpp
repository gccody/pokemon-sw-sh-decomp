// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418;
template <typename> struct Unk_239a418_Ref;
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
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
struct Unk_b37d40_Arg1_0;
template <> struct Unk_239a418_Ref<Unk_239a418> {
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    ~Unk_239a418_Ref();
    Unk_b37d40_Arg1_0* m_ptr;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Ref<Unk_239a418>, m_ptr, 0x0);
struct Unk_b37d40_Local28_0;
struct Unk_b37d40_Local28 {
    Unk_b37d40_Local28() {}
    Unk_b37d40_Local28(const Unk_b37d40_Local28&);
    Unk_b37d40_Local28_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_b37d40_Local28, field_0, 0x0);
struct Unk_b37d40_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b37d40_Local28_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_b37d40_Local28_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_b37d40_Local28_0, field_54, 0x54);
struct Unk_b37d40_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b37d40_Arg1_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b37d40_Arg1_0, field_48, 0x48);
Unk_b37d40_Local28 Unk_b35f80(void*, void*, u32);

// 0x7100b37d40
bool Unk_b37d40(void* a0, Unk_239a418_Ref<Unk_239a418> a1) {
    Unk_b37d40_Arg1_0* p0 = a1.m_ptr;
    Unk_b37d40_Local28 l1;
    Unk_b37d40_Arg1_0* l0;
    l0 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_b37d40_Arg1_0_48*>(&p0->field_48)->vf2();
        new (&l1) Unk_b37d40_Local28(Unk_b35f80(a0, &l0, 0));
        reinterpret_cast<Unk_b37d40_Arg1_0_48*>(&p0->field_48)->vf3();
        l0 = nullptr;
    } else {
        new (&l1) Unk_b37d40_Local28(Unk_b35f80(a0, &l0, 0));
    }
    Unk_b37d40_Local28_0* p1 = l1.field_0;
    if (p1 == nullptr) {
        return true;
    }
    bool v2;
    if (__atomic_load_n(&p1->field_54, __ATOMIC_ACQUIRE) != 0) {
        Unk_b37d40_Local28_0* p2 = l1.field_0;
        if (p2 == nullptr) {
            return true;
        }
        reinterpret_cast<Unk_b37d40_Local28_0_48*>(&p2->field_48)->vf2();
        u32 v0 = __atomic_load_n(&p2->field_54, __ATOMIC_ACQUIRE);
        u32 v1 = v0 == 0;
        reinterpret_cast<Unk_b37d40_Local28_0_48*>(&p2->field_48)->vf3();
        v2 = v0 == 0;
    } else {
        v2 = true;
    }
    Unk_Release(l1.field_0);
    return v2;
}
