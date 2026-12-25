// Scope: common
#include <types.h>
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
template <class T, u64 Offset>
struct Unk_ItemsAt {
    template <class Index>
    T& Unk_At(Index at) {
        return items[at];
    }
    u8 _0[Offset];
    T items[1];
};
template <typename T>
inline void Unk_Retain(T*& slot, T* ptr) {
    slot = ptr;
    if (ptr != nullptr)
        Unk_CountOf(ptr)->vf2();
}
struct Unk_7c9ca0_Local48_0;
struct Unk_7c9ca0_S0 {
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
    virtual Unk_7c9ca0_Local48_0* vf10(u32);
    virtual void vf11();
    virtual void vf12();
    virtual void vf13(u64);
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7c9ca0_S0, field_48, 0x48);
struct Unk_7c9ca0_S1 {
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
    virtual Unk_7c9ca0_Local48_0* vf10(u32);
    virtual void vf11();
    virtual void vf12();
    virtual void vf13(u64);
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7c9ca0_S1, field_48, 0x48);
struct Unk_7c9ca0_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7c9ca0_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7c9ca0_Local48_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7c9ca0_Local48_0, field_48, 0x48);
u32 Unk_7847d0_getField88(const Unk_7847d0*);

struct Unk_762930;
struct Unk_762940;
struct Unk_762d70;
u32 Unk_762930_call(const Unk_762930*);
u16 Unk_762940_call(const Unk_762940*);
u16 Unk_762d70_call(const Unk_762d70*);
void Unk_768270(void* pokemon, u16 form, void* arg2);
void Unk_7cd140(Unk_239a418_Ref<Unk_7c9ca0_Local48_0> a0);
struct Unk_7c9ca0_Self {
    Unk_239a418_Ref<Unk_7c9ca0_S0>& A(u8 i) {
        return reinterpret_cast<Unk_ItemsAt<Unk_239a418_Ref<Unk_7c9ca0_S0>, 0xe8>*>(this)->Unk_At(
            i);
    }
    Unk_239a418_Ref<Unk_7c9ca0_S0>& B(u8 i) {
        return reinterpret_cast<Unk_ItemsAt<Unk_239a418_Ref<Unk_7c9ca0_S0>, 0x110>*>(this)->Unk_At(
            i);
    }
};
inline void Unk_7c9ca0_Each(Unk_239a418_Ref<Unk_7c9ca0_S0> party) {
    u32 n = Unk_7847d0_getField88(reinterpret_cast<const Unk_7847d0*>(party.m_ptr));
    for (u32 i = 0; i < n; ++i) {
        Unk_239a418_Ref<Unk_7c9ca0_Local48_0> r(party.m_ptr->vf10(i));
        Unk_7cd140(r);
    }
}
// 0x71007c9ca0
void Unk_7c9ca0(u64 a0, u8 a1, void* a2) {
    void** p2_ = static_cast<void**>(a2);
    Unk_7c9ca0_Self* self = reinterpret_cast<Unk_7c9ca0_Self*>(a0);
    if (self->A(a1).m_ptr == nullptr || *p2_ == nullptr) {
        return;
    }
    self->A(a1).m_ptr->vf13(reinterpret_cast<u64>(*p2_));
    self->B(a1).m_ptr->vf13(reinterpret_cast<u64>(*p2_));
    Unk_7c9ca0_Each(self->A(a1));
    Unk_7c9ca0_Each(self->B(a1));
}

// 0x71007cd140
void Unk_7cd140(Unk_239a418_Ref<Unk_7c9ca0_Local48_0> a0) {
    u32 kind = Unk_762930_call(reinterpret_cast<const Unk_762930*>(a0.m_ptr));
    u16 form = Unk_762940_call(reinterpret_cast<const Unk_762940*>(a0.m_ptr));
    u16 item = Unk_762d70_call(reinterpret_cast<const Unk_762d70*>(a0.m_ptr));
    switch (kind) {
        case 0x2cc:
            Unk_768270(a0.m_ptr, 1, nullptr);
            break;
        case 0x378:
            if (form == 0 && item == 0x44f) {
                Unk_768270(a0.m_ptr, 1, nullptr);
            }
            break;
        case 0x379:
            if (form == 0 && item == 0x450) {
                Unk_768270(a0.m_ptr, 1, nullptr);
            }
            break;
    }
}
