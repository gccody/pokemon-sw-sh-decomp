// Scope: common
#include <types.h>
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
template <typename T>
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
struct Unk_239f5e8;
struct Unk_ea8100_Self {
    u64 _0[0x1];
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_ea8100_Self, field_8, 0x8);
struct Unk_239a418_Handle {
    Unk_239a418_Handle() {}
    Unk_239a418_Handle(const Unk_239a418_Handle&);
};
bool Unk_ea7900(void*, u32);
u32 Unk_ea7b30(void*, u32);
void Unk_658e50(void*);
template <class T0>
T0* Unk_60cb50(const Unk_239a418_Ref<Unk_239a418_Handle>&);
struct Unk_239f6c0 {
    Unk_239a418_Ref<Unk_239a418_Handle> Unk_65a0d0(const s32& id);
};
void Unk_658e70(void*, u32);

// 0x7100ea8100
void Unk_ea8100(void* a0, u32 a1, u32 a2) {
    Unk_ea8100_Self* self = static_cast<Unk_ea8100_Self*>(a0);
    s32 index = a1;
    if (!Unk_ea7900(self, a1)) {
        return;
    }
    s32 other = Unk_ea7b30(self, a1);
    if (static_cast<s32>(other) < 0) {
        return;
    }
    switch (a2) {
        case 0:
            Unk_658e50(Unk_60cb50<Unk_239f5e8>(
                static_cast<Unk_239f6c0*>(self->field_8)->Unk_65a0d0(index)));
            Unk_658e70(Unk_60cb50<Unk_239f5e8>(
                           static_cast<Unk_239f6c0*>(self->field_8)->Unk_65a0d0(index)),
                       0);
            Unk_658e50(Unk_60cb50<Unk_239f5e8>(
                static_cast<Unk_239f6c0*>(self->field_8)->Unk_65a0d0(other)));
            Unk_658e70(Unk_60cb50<Unk_239f5e8>(
                           static_cast<Unk_239f6c0*>(self->field_8)->Unk_65a0d0(other)),
                       0);
            break;
        case 1:
            Unk_658e50(Unk_60cb50<Unk_239f5e8>(
                static_cast<Unk_239f6c0*>(self->field_8)->Unk_65a0d0(index)));
            Unk_658e70(Unk_60cb50<Unk_239f5e8>(
                           static_cast<Unk_239f6c0*>(self->field_8)->Unk_65a0d0(index)),
                       0);
            break;
        case 2:
            Unk_658e50(Unk_60cb50<Unk_239f5e8>(
                static_cast<Unk_239f6c0*>(self->field_8)->Unk_65a0d0(other)));
            Unk_658e70(Unk_60cb50<Unk_239f5e8>(
                           static_cast<Unk_239f6c0*>(self->field_8)->Unk_65a0d0(other)),
                       0);
            break;
    }
}
