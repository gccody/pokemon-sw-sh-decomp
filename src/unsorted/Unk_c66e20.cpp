// Scope: common
#include <types.h>
struct Unk_239a418_Allocator;
struct Unk_7c2d90;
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
template <typename T, typename U>
inline void Unk_Assign(T*& slot, Unk_239a418_Ref<U>&& value) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
    slot = reinterpret_cast<T*>(value.Release());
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
struct Unk_c66e20_Self_98;
struct Unk_23a1be8;
struct Unk_c66e20_Self {
    u64 _0[0xa];
    u64 field_50;
    u64 field_58;
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u8 _78[0x10];
    u64 field_88;
    u64 field_90;
    Unk_c66e20_Self_98* field_98;
    Unk_23a1be8* field_a0;
    Unk_23a1be8* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_c66e20_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_c66e20_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_c66e20_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_c66e20_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_c66e20_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_c66e20_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_c66e20_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_c66e20_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_c66e20_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_c66e20_Self, field_a8, 0xa8);
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_23a1be8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23a1be8, field_48, 0x48);
struct Unk_c66e20_Local60 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_c66e20_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c66e20_Local60, field_8, 0x8);
struct Unk_c66e20_Self_98 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c66e20_Self_98, field_48, 0x48);
void Unk_7c2d90_set(Unk_7c2d90*, u64);
void Unk_68f670(void*, u64);
u64 Unk_68f170(void*, u32);

// 0x7100c66e20
void Unk_c66e20(void* a0, void* a1, u64, u64 a3, u64 a4, u64 a5, void* a6, u64 a7, u64 a8) {
    Unk_c66e20_Self* self = static_cast<Unk_c66e20_Self*>(a0);
    Unk_c66e20_Self_98** p1_ = static_cast<Unk_c66e20_Self_98**>(a1);
    self->field_50 = a5;
    {
        Unk_c66e20_Local60 l0;
        Unk_7c2d90_set(reinterpret_cast<Unk_7c2d90*>(&l0), a5);
        u64 v0 = l0.field_0;
        u64 v1 = l0.field_8;
        self->field_58 = v0;
        self->field_60 = v1;
    }
    self->field_68 = a7;
    self->field_70 = a8;
    Unk_Share(self->field_98, *p1_);
    self->field_88 = a3;
    self->field_90 = a4;
    if (self->field_a0 != nullptr) {
    } else {
        Unk_Assign(self->field_a0, Unk_239a418_Ref<Unk_23a1be8>(Unk_New().Create<Unk_23a1be8>(
                                       static_cast<Unk_239a418_Allocator*>(a6))));
        Unk_68f670(self->field_a0, reinterpret_cast<u64>(self->field_98));
        Unk_68f170(self->field_a0, 1);
    }
    if (self->field_a8 != nullptr) {
        return;
    }
    Unk_Assign(self->field_a8, Unk_239a418_Ref<Unk_23a1be8>(Unk_New().Create<Unk_23a1be8>(
                                   static_cast<Unk_239a418_Allocator*>(a6))));
    Unk_68f670(self->field_a8, reinterpret_cast<u64>(self->field_98));
    Unk_68f170(self->field_a8, 1);
}
