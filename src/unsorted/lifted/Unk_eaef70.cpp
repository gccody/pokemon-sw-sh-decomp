// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_eadcf0;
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
struct Unk_Tag {};
struct Unk_eaef70_Local68 {
    u32 _0[0x3];
    u32 field_c;
    u32 field_10;
    u8 _14[0x24];
};
PKMN_OFFSET_ASSERT(Unk_eaef70_Local68, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_eaef70_Local68, field_10, 0x10);
struct Unk_eaef70_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_1b8;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x37];
    Unk_24ba4e0_Data_0_1b8* field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1b8, 0x1b8);
struct Unk_eaef70_Arg1_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_eaef70_Arg1_0, field_48, 0x48);
struct Unk_24ba4e0_Data_0_1b8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1b8, field_48, 0x48);
Unk_eaef70_Local68 Unk_eadb10(u64);
u64 Unk_eadcf0_getField50(const Unk_eadcf0*);
u32 Unk_eaedf0(void*, Unk_Tag, u32, u32);
void Unk_135a2d0(void*, u64);
void Unk_135a3c0(void*, u64);
extern void* Unk_24ba588;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x7100eaef70
void Unk_eaef70(u64, void* a1) {
    Unk_eaef70_Arg1_0** p1_ = static_cast<Unk_eaef70_Arg1_0**>(a1);
    Unk_eaef70_Local68 l0 =
        Unk_eadb10(Unk_eadcf0_getField50(static_cast<const Unk_eadcf0*>(Unk_24ba588)));
    u32 v0 = l0.field_c;
    u32 v1 = l0.field_10;
    Unk_eaef70_Arg1_0* p0 = *p1_;
    void* r0;
    if (p0 != nullptr) {
        r0 = reinterpret_cast<Unk_eaef70_Arg1_0_48*>(&p0->field_48)->vf2();
    }
    u32 r1 = Unk_eaedf0(r0, Unk_Tag(), v1 + 1, v0);
    if (p0 != nullptr) {
        reinterpret_cast<Unk_eaef70_Arg1_0_48*>(&p0->field_48)->vf3();
    }
    Unk_239a418_Ref<Unk_24ba4e0_Data_0_1b8> p1(
        reinterpret_cast<const Unk_239a418_Ref<Unk_24ba4e0_Data_0_1b8>&>(Unk_24ba4e0->field_1b8));
    if (r1 != 0) {
        Unk_135a2d0(p1.m_ptr, 0x67f239d261a2c946);
        if (r1 == 2) {
            Unk_135a2d0(p1.m_ptr, 0xcf2478287df6c2aa);
        }
    } else {
        Unk_135a3c0(p1.m_ptr, 0x67f239d261a2c946);
        Unk_135a3c0(p1.m_ptr, 0xcf2478287df6c2aa);
    }
}
