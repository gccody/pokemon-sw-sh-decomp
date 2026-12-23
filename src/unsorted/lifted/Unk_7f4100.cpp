// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
struct Unk_7847d0;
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
struct Unk_7f4100_Local48_0;
struct Unk_7f4100_Self_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual Unk_7f4100_Local48_0* vf10(u32);
};
struct Unk_7f4100_Local48_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7f4100_Local48_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7f4100_Local48_0, field_48, 0x48);
s32 Unk_7847d0_getField88(const Unk_7847d0*);
u32 Unk_764b40(Unk_239a418*);
void Unk_8dddf0(void*, u32);
void Unk_762700(void*);

// 0x71007f4100
void Unk_7f4100(void* a0, u32 a1) {
    Unk_7f4100_Self_0** self = static_cast<Unk_7f4100_Self_0**>(a0);
    if (a1 == 0) {
        return;
    }
    s32 r0 = Unk_7847d0_getField88(reinterpret_cast<const Unk_7847d0*>(*self));
    if (r0 < 1) {
        return;
    }
    u32 v0 = 0;
    do {
        {
            Unk_239a418_Ref<Unk_7f4100_Local48_0> r1((*self)->vf10(v0));
            u32 v1 = Unk_764b40(reinterpret_cast<Unk_239a418*>(r1.m_ptr)) + a1;
            u32 v2 = static_cast<s32>(v1) > 1 ? v1 : 1;
            u32 v3 = static_cast<s32>(v2) < 0x64 ? v2 : 0x64;
            Unk_7f4100_Local48_0* l0;
            l0 = r1.m_ptr;
            if (r1.m_ptr != nullptr) {
                reinterpret_cast<Unk_7f4100_Local48_0_48*>(&r1.m_ptr->field_48)->vf2();
            }
            Unk_8dddf0(&l0, v3);
            Unk_7f4100_Local48_0* p0 = l0;
            if (p0 != nullptr) {
                reinterpret_cast<Unk_7f4100_Local48_0_48*>(&p0->field_48)->vf3();
                l0 = nullptr;
            }
            Unk_762700(r1.m_ptr);
        }
        u32 v4 = v0 + 1;
        v0 = v4;
    } while (r0 != static_cast<s32>(v0));
}
