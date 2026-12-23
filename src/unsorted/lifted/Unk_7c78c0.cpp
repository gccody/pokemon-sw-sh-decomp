// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
struct Unk_762930;
struct Unk_762940;
struct Unk_762d70;
struct Unk_7670a0;
struct Unk_7c78c0_Self;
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
struct Unk_7c78c0_Result;
struct Unk_7c78c0_Arg3_0 {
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
    virtual void vf10();
    virtual Unk_7c78c0_Result* vf11(u32);
};
struct Unk_7c78c0_Arg3 {
    Unk_7c78c0_Arg3_0* field_0;
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_7c78c0_Arg3, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_7c78c0_Arg3, field_8, 0x8);
struct Unk_7c78c0_Result {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7c78c0_Result, field_48, 0x48);
u32 Unk_804810(u32);
bool Unk_767950(void*, u32);
u32 Unk_762930_call(const Unk_762930*);
u32 Unk_762940_call(const Unk_762940*);
u32 Unk_7670a0_call(const Unk_7670a0*);
u32 Unk_764b40(Unk_239a418*);
u16 Unk_762d70_call(const Unk_762d70*);
void Unk_8ac010(u64, u8, u8, u32, u16, u32, u8, bool);

// 0x71007c78c0
void Unk_7c78c0(Unk_7c78c0_Self*, u64* a1, u8 a2, Unk_7c78c0_Arg3* a3) {
    u32 v0 = 0;
    do {
        s8 v1 = reinterpret_cast<s8*>(a3->field_8)[v0];
        u64 v3;
        if (v1 >= 0) {
            u32 r0 = Unk_804810(a2);
            u8 v2 = a3->field_8[v0];
            v3 = v2 + r0;
        } else {
            v3 = 0x1f;
        }
        Unk_7c78c0_Arg3_0* p0 = a3->field_0;
        {
            Unk_239a418_Ref<Unk_7c78c0_Result> r1(p0->vf11(v0));
            u32 v4;
            if (!Unk_767950(r1.m_ptr, 2)) {
                v4 = Unk_762930_call(reinterpret_cast<const Unk_762930*>(r1.m_ptr));
            } else {
                v4 = 0x37b;
            }
            u32 r2 = Unk_762940_call(reinterpret_cast<const Unk_762940*>(r1.m_ptr));
            u32 r3 = Unk_7670a0_call(reinterpret_cast<const Unk_7670a0*>(r1.m_ptr));
            u32 r4 = Unk_764b40(reinterpret_cast<Unk_239a418*>(r1.m_ptr));
            bool r5 = Unk_762d70_call(reinterpret_cast<const Unk_762d70*>(r1.m_ptr));
            u64 v5 = *a1;
            Unk_8ac010(v5, static_cast<u8>(v0), static_cast<u8>(v3), v4, static_cast<u16>(r2), r3,
                       static_cast<u8>(r4), static_cast<bool>(r5));
        }
        u32 v6 = v0 + 1;
        v0 = v6;
    } while (static_cast<u64>(v0) != 6);
}
