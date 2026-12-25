// Scope: common
#include <types.h>
struct Unk_239a418_Handle;
template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace bcat {
struct DeliveryCacheProgress;
}
}  // namespace nn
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
struct Unk_2401e68 {
    u64 _0[0xc];
    u32 field_60;
    u8 _64[0x318];
    u8 field_37c;
};
PKMN_OFFSET_ASSERT(Unk_2401e68, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2401e68, field_37c, 0x37c);
struct Unk_fb2660_Self {
    u64 _0[0xf];
    u32 field_78;
    void* field_80;
};
PKMN_OFFSET_ASSERT(Unk_fb2660_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_fb2660_Self, field_80, 0x80);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
inline Unk_239a418_Ref<Unk_2401e68> Unk_LockHandle(void* handle) {
    if (handle == nullptr)
        return Unk_239a418_Ref<Unk_2401e68>();
    return Unk_Lock<Unk_2401e68>(static_cast<Unk_239a418_Handle*>(handle));
}

// 0x7100fb2660
void Unk_fb2660(void* a0, u32 a1) {
    Unk_fb2660_Self* self = static_cast<Unk_fb2660_Self*>(a0);
    switch (a1) {
        case 0:
            if (Unk_LockHandle(self->field_80).m_ptr->field_37c != 0) {
                Unk_LockHandle(self->field_80).m_ptr->field_60 = 2;
            } else {
                Unk_LockHandle(self->field_80).m_ptr->field_60 = 4;
            }
            self->field_78 = 7;
            break;
        case 1:
            self->field_78 = 4;
            break;
        case 2:
            self->field_78 = 5;
            break;
    }
}
