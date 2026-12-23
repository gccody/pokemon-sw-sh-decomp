// Scope: common
#include <types.h>
struct Unk_23f4660;
struct Unk_ee72b0_Owner;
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
struct Unk_239a418;
struct Unk_790260_Owner {
    template <class T0>
    Unk_239a418_Ref<T0> Unk_790140(Unk_239a418_Ref<Unk_239a418>, Unk_23f4660*, const char*);
};
struct Unk_24ba5a8_Data_0_88;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x11];
    Unk_24ba5a8_Data_0_88* field_88;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_88, 0x88);
struct Unk_c4d520_Self {
    u64 _0[0xa9];
    Unk_790260_Owner* field_548;
    u8 field_550[0x8];
};
PKMN_OFFSET_ASSERT(Unk_c4d520_Self, field_548, 0x548);
PKMN_OFFSET_ASSERT(Unk_c4d520_Self, field_550, 0x550);
struct Unk_239a418 {
    Unk_239a418() {}
    Unk_239a418(const Unk_239a418&);
};
struct Unk_24ba5a8_Data_0_88 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_88, field_48, 0x48);
struct Unk_23f5fa8 {
    Unk_23f5fa8() {}
    Unk_23f5fa8(const Unk_23f5fa8&);
};
void Unk_e7c0f0(void*, void*, u64);
Unk_239a418_Ref<void> Unk_78f150(void*);
void Unk_c4d640(void*);
Unk_239a418_Ref<Unk_239a418> Unk_ee78c0(const Unk_ee72b0_Owner*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// Makes a part from the owner's creator.
inline auto Unk_AddPart(Unk_c4d520_Self* self,
                        const Unk_239a418_Ref<Unk_239a418>& part,
                        const char* name) {
    return self->field_548->Unk_790140<Unk_23f5fa8>(Unk_239a418_Ref<Unk_239a418>(part.m_ptr),
                                                    nullptr, name);
}

// 0x7100c4d520
void Unk_c4d520(void* a0) {
    Unk_c4d520_Self* self = static_cast<Unk_c4d520_Self*>(a0);
    Unk_e7c0f0(self, self->field_550, 0x300000);
    Unk_78f150(self);
    Unk_c4d640(self);
    Unk_239a418_Ref<Unk_24ba5a8_Data_0_88> p0(
        reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_88>&>(Unk_24ba5a8->field_88));
    Unk_AddPart(self, Unk_ee78c0(reinterpret_cast<const Unk_ee72b0_Owner*>(p0.m_ptr)), "attention");
}
