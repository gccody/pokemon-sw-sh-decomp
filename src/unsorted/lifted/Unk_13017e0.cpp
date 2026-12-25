// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_762930;
struct Unk_762940;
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
struct Unk_13017e0_Self_58 {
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
    virtual void* vf10(u32);
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13017e0_Self_58, field_48, 0x48);
struct Unk_13017e0_Self {
    u64 _0[0xb];
    Unk_13017e0_Self_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_13017e0_Self, field_58, 0x58);
s32 Unk_7847d0_getField88(const Unk_7847d0*);
void Unk_1301880(u64, void*);
u32 Unk_762930_call(const Unk_762930*);
u16 Unk_762940_call(const Unk_762940*);
void Unk_768270(void* pokemon, u16 form, void* arg2);
void Unk_1301930(void*, u16);
void Unk_13019b0(void* pokemon, u16 form);

// 0x71013017e0
void Unk_13017e0(void* a0) {
    Unk_13017e0_Self* self = static_cast<Unk_13017e0_Self*>(a0);
    Unk_239a418_Ref<Unk_13017e0_Self_58> p0(
        reinterpret_cast<const Unk_239a418_Ref<Unk_13017e0_Self_58>&>(self->field_58));
    s32 r0 = Unk_7847d0_getField88(reinterpret_cast<const Unk_7847d0*>(p0.m_ptr));
    if (r0 >= 1) {
        u32 v0 = 0;
        do {
            void* r1 = p0.m_ptr->vf10(v0);
            Unk_1301880(reinterpret_cast<u64>(r1), r1);
            u32 v1 = v0 + 1;
            v0 = v1;
        } while (r0 != static_cast<s32>(v0));
    }
}

// 0x71013037f0
void Unk_13037f0(void* a0) {
    u32 r0 = Unk_762930_call(static_cast<const Unk_762930*>(a0));
    if (r0 == 0x1ec && static_cast<bool>(Unk_762940_call(static_cast<const Unk_762940*>(a0)))) {
        Unk_768270(a0, 0, nullptr);
    }
    u32 r1 = Unk_762930_call(static_cast<const Unk_762930*>(a0));
    if (r1 == 0x2a4 && static_cast<bool>(Unk_762940_call(static_cast<const Unk_762940*>(a0)))) {
        Unk_1301930(a0, 0);
    }
    if (Unk_762930_call(static_cast<const Unk_762930*>(a0)) != 0x2d0) {
        return;
    }
    if (!Unk_762940_call(static_cast<const Unk_762940*>(a0))) {
        return;
    }
    Unk_13019b0(a0, 0);
}
