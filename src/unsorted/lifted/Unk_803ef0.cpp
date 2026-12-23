// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_136b730;
struct Unk_7c2d80_Main;
struct Unk_7c56e0;
struct Unk_7cac80;
struct Unk_7ee6b0;
struct Unk_7ee6c0;
struct Unk_7fe2c0;
struct Unk_7fe340;
struct Unk_800760_Pair;
struct Unk_800a30;
struct Unk_802620;
struct Unk_804200_Iterator;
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
struct Unk_803ef0_S0 {
    u64 _0[0x4];
};
bool Unk_7c56e0_check(const Unk_7c56e0*, u32);
bool Unk_7ca170(const Unk_7c2d80_Main*, u8);
Unk_239a418_Ref<void> Unk_7ca190(const Unk_7c2d80_Main*, u8);
bool Unk_136b730_get(const Unk_136b730*);
u8 Unk_7cac80_call(const Unk_7cac80*, u8);
bool Unk_800ae0(const Unk_800a30*);
void* Unk_8009a0(const Unk_800760_Pair*, u8);
void* Unk_7fe2c0_getField188(const Unk_7fe2c0*);
u32 Unk_800c00(const Unk_800a30*);
bool Unk_802620_check(const Unk_802620*);
void* Unk_7fe2e0(u64, u32);
void Unk_804200(Unk_804200_Iterator*, void*, void*);
bool Unk_804480(Unk_804200_Iterator*, void**);
bool Unk_7ee6c0_getField298(const Unk_7ee6c0*);
u8 Unk_7cb490(u8);
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
u64 Unk_7ff540(void*, u8, u8);
void* Unk_7fe340_getField2a8(const Unk_7fe340*);

// 0x7100803ef0
bool Unk_803ef0(void* a0, void* a1, u32 a2) {
    if (Unk_7c56e0_check(static_cast<const Unk_7c56e0*>(a0), 0x200)) {
        void* l2;
        if (!Unk_7ca170(static_cast<const Unk_7c2d80_Main*>(a0), static_cast<u8>(a2))) {
            bool r0;
            {
                Unk_239a418_Ref<void> l0 =
                    Unk_7ca190(static_cast<const Unk_7c2d80_Main*>(a0), static_cast<u8>(a2));
                r0 = Unk_136b730_get(static_cast<const Unk_136b730*>(l0.m_ptr));
            }
            if (!r0) {
                return false;
            }
        }
        u8 r1 = Unk_7cac80_call(static_cast<const Unk_7cac80*>(a0), static_cast<u8>(a2));
        u32 v0 = r1;
        if ((v0 > 1 ||
             !Unk_800ae0(static_cast<const Unk_800a30*>(
                 Unk_8009a0(static_cast<const Unk_800760_Pair*>(
                                Unk_7fe2c0_getField188(static_cast<const Unk_7fe2c0*>(a1))),
                            r1))) ||
             Unk_800c00(static_cast<const Unk_800a30*>(
                 Unk_8009a0(static_cast<const Unk_800760_Pair*>(
                                Unk_7fe2c0_getField188(static_cast<const Unk_7fe2c0*>(a1))),
                            r1))) == a2) &&
            Unk_802620_check(
                static_cast<const Unk_802620*>(Unk_7fe2e0(reinterpret_cast<u64>(a1), a2)))) {
            Unk_803ef0_S0 l1;
            Unk_804200(reinterpret_cast<Unk_804200_Iterator*>(&l1), a0, a1);
            for (;;) {
                if (!Unk_804480(reinterpret_cast<Unk_804200_Iterator*>(&l1), &l2)) {
                    break;
                }
                bool r2 = Unk_7ee6c0_getField298(static_cast<const Unk_7ee6c0*>(l2));
                if (r2 &&
                    Unk_7cb490(Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(l2))) == a2) {
                    return false;
                }
            }
            u8 r3 = Unk_7cac80_call(static_cast<const Unk_7cac80*>(a0), static_cast<u8>(a2));
            u32 v1 =
                Unk_7ff540(Unk_7fe340_getField2a8(static_cast<const Unk_7fe340*>(a1)), 0, r3) == 0;
            return v1 != 0;
        }
    }
    return false;
}
