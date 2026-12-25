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
struct Unk_Optional {
    bool field_0 = false;
    u32 field_4 = 0;
};
struct Unk_23ff530 {
    u64 _0[0xd];
    Unk_Optional field_68;
    u64 _70;
    Unk_Optional field_78;
    u8 _80[8];
    u8 field_88;
    u8 _89[0x13];
    u8 field_9c;
};
PKMN_OFFSET_ASSERT(Unk_23ff530, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23ff530, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23ff530, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23ff530, field_9c, 0x9c);
struct Unk_f829c0_Self_0 {
    u64 _0[0x10];
    u32 field_80;
    void* field_88;
};
PKMN_OFFSET_ASSERT(Unk_f829c0_Self_0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_f829c0_Self_0, field_88, 0x88);
void Unk_f67db0(void*, u32);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
inline Unk_239a418_Ref<Unk_23ff530> Unk_LockHandle(void* handle) {
    if (handle == nullptr)
        return Unk_239a418_Ref<Unk_23ff530>();
    return Unk_Lock<Unk_23ff530>(static_cast<Unk_239a418_Handle*>(handle));
}
inline void Unk_Get68(void* handle, Unk_Optional* out) {
    Unk_239a418_Ref<Unk_23ff530> data = Unk_LockHandle(handle);
    *out = data.m_ptr->field_68;
}

// 0x7100f829c0
void Unk_f829c0(void* a0, u64 a1, void* a2) {
    u32 kind = *static_cast<u32*>(a2);
    if (kind > 1) {
        return;
    }
    Unk_f829c0_Self_0* self = *static_cast<Unk_f829c0_Self_0**>(a0);
    Unk_Optional key;
    Unk_Get68(self->field_88, &key);
    if (key.field_0) {
        Unk_f67db0(Unk_LockHandle(self->field_88).m_ptr, key.field_4);
    } else {
        Unk_f67db0(Unk_LockHandle(self->field_88).m_ptr, 1);
    }
    self->field_80 = 6;
}
