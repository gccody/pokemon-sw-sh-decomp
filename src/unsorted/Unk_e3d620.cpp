// Scope: common
#include <types.h>
class Unk_23f1820;
struct Unk_ea3d10;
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
    T* Get() const { return m_ptr; }
    ~Unk_239a418_Ref() {
        if (m_ptr != nullptr) {
            Unk_CountOf(m_ptr)->vf3();
            m_ptr = nullptr;
        }
    }
    T* m_ptr;
};
template <typename T, typename U>
inline void Unk_Assign(T*& slot, Unk_239a418_Ref<U>&& value) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
    slot = reinterpret_cast<T*>(value.Release());
}
template <typename T>
inline T Unk_Passed(T& value) {
    return value;
}
template <typename T>
inline void* Unk_Passed(Unk_239a418_Ref<T>& value) {
    return &value;
}
template <class R, class... Params, class... Args>
inline R Unk_PassAll(R (*function)(Params...), Args... args) {
    return function(Unk_Passed(args)...);
}
template <typename T>
inline void Unk_Share(T*& slot, T* const& other) {
    T* ptr = other;
    if (ptr != nullptr)
        Unk_CountOf(ptr)->vf2();
    T* old = slot;
    slot = ptr;
    if (old != nullptr)
        Unk_CountOf(old)->vf3();
}
struct Unk_e3d620_Self_60;
struct Unk_e3d620_Self_70;
struct Unk_e3d620_Self_80;
struct Unk_e3d620_Self {
    u64 _0[0xc];
    Unk_e3d620_Self_60* field_60;
    void* field_68;
    Unk_e3d620_Self_70* field_70;
    u64 field_78;
    Unk_e3d620_Self_80* field_80;
    u8 _88[0x140];
    u64 field_1c8;
};
PKMN_OFFSET_ASSERT(Unk_e3d620_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_e3d620_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_e3d620_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_e3d620_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_e3d620_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_e3d620_Self, field_1c8, 0x1c8);
struct Unk_e3d620_Self_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e3d620_Self_60, field_48, 0x48);
struct Unk_e3d620_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e3d620_Self_70, field_48, 0x48);
struct Unk_e3d620_Self_80 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e3d620_Self_80, field_48, 0x48);
Unk_239a418_Ref<void> Unk_14b3270(void*, u32, u64, void*, u32);
u64 Unk_ea3d10_getField70Ptr(Unk_ea3d10*);
void Unk_e3d7c0(void*);
Unk_e3d620_Self_80* Unk_13cec50(void*, void*);
extern void* Unk_24ba608;
extern void* Unk_27d6158;

inline Unk_e3d620_Self_80* Unk_e3d620_Get(const Unk_239a418_Ref<Unk_e3d620_Self_80>& r) {
    return r.m_ptr;
}

// 0x7100e3d620
void Unk_e3d620(Unk_23f1820* a0, void* a1, void* a2, void* a3, u32 a4, u64 a5, u64 a6) {
    Unk_e3d620_Self* self = reinterpret_cast<Unk_e3d620_Self*>(a0);
    void** p1_ = static_cast<void**>(a1);
    Unk_e3d620_Self_60** p2_ = static_cast<Unk_e3d620_Self_60**>(a2);
    Unk_e3d620_Self_70** p3_ = static_cast<Unk_e3d620_Self_70**>(a3);
    u64* l1;
    u64 l0;
    l0 = a5;
    Unk_Share(self->field_60, *p2_);
    Unk_Share(self->field_70, *p3_);
    u64 r0 = Unk_ea3d10_getField70Ptr(static_cast<Unk_ea3d10*>(Unk_24ba608));
    Unk_Assign(self->field_68,
               Unk_PassAll(Unk_14b3270, *p1_, static_cast<u32>(static_cast<u64>(a4)), r0,
                           Unk_239a418_Ref<Unk_e3d620_Self_60>(self->field_60), 1));
    Unk_e3d7c0(self);
    self->field_78 = l0;
    void* p4 = Unk_27d6158;
    l1 = &l0;
    self->field_80 = Unk_239a418_Ref<Unk_e3d620_Self_80>(Unk_13cec50(p4, &l1)).Get();
    self->field_1c8 = a6;
}
