// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <atomic>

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
    Unk_239a418_Ref& operator=(const Unk_239a418_Ref& other) {
        T* ptr = other.m_ptr;
        if (ptr != nullptr)
            Unk_CountOf(ptr)->vf2();
        T* old = m_ptr;
        m_ptr = ptr;
        if (old != nullptr)
            Unk_CountOf(old)->vf3();
        return *this;
    }
    T* m_ptr;
};
template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
struct Unk_d075c0_Arg1_0_60 {
    virtual void* vf0();
};
struct Unk_d075c0_Self {
    u64 _0[0x188];
    u8 field_c40[0x10];
    u32 field_c50;
    bool field_c54;
};
PKMN_OFFSET_ASSERT(Unk_d075c0_Self, field_c40, 0xc40);
PKMN_OFFSET_ASSERT(Unk_d075c0_Self, field_c50, 0xc50);
PKMN_OFFSET_ASSERT(Unk_d075c0_Self, field_c54, 0xc54);
struct Unk_d075c0_Arg1_0 {
    u8 _0[0x54];
    std::atomic<s32> field_54;
    u8 _58[0x8];
    Unk_d075c0_Arg1_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_d075c0_Arg1_0, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_d075c0_Arg1_0, field_60, 0x60);
struct Unk_d075c0_S0 {
    u64 _0[0x164];
    u8 field_b20;
};
PKMN_OFFSET_ASSERT(Unk_d075c0_S0, field_b20, 0xb20);
bool Unk_d087b0(void*);
struct Unk_239a418_Handle;
struct Unk_e37b80_Slot;
bool Unk_e37b80(const Unk_239a418_Ref<Unk_239a418_Handle>&, Unk_e37b80_Slot*, s32, bool);

// 0x7100d075c0
bool Unk_d075c0(void* a0, void* a1, bool a2) {
    Unk_d075c0_Self* self = static_cast<Unk_d075c0_Self*>(a0);
    Unk_d075c0_Arg1_0** p1_ = static_cast<Unk_d075c0_Arg1_0**>(a1);
    Unk_d075c0_Arg1_0_60* p0 = (*p1_)->field_60;
    bool r0 = Unk_d087b0(p0->vf0());
    Unk_d075c0_S0* p1 =
        r0 ? reinterpret_cast<Unk_d075c0_S0*>(reinterpret_cast<u64>(p0) - 0x50) : nullptr;
    Unk_d075c0_Arg1_0* p2 = *p1_;
    bool v0 = Unk_Get(p1->field_b20);
    bool r1;
    {
        Unk_239a418_Ref<Unk_d075c0_Arg1_0> l0((p2));
        r1 = Unk_e37b80(reinterpret_cast<const Unk_239a418_Ref<Unk_239a418_Handle>&>(l0),
                        reinterpret_cast<Unk_e37b80_Slot*>(self->field_c40), 1, v0 == 0);
    }
    if (!r1) {
        return false;
    }
    --self->field_c50;
    if (a2) {
        self->field_c54 = false;
    }
    return true;
}

// 0x7100d07470: the same with the handles it holds, whose objects are there.
void Unk_d07470(void* a0) {
    using Handle = Unk_239a418_Ref<Unk_d075c0_Arg1_0>;
    Unk_d075c0_Self* self = static_cast<Unk_d075c0_Self*>(a0);
    Handle handles[1];
    for (u32 i = 0; i < 1; ++i)
        handles[i] = reinterpret_cast<Handle*>(self->field_c40)[i];
    for (u32 i = 0; i < 1; ++i) {
        Handle handle(handles[i]);
        if (handle.m_ptr != nullptr &&
            handle.m_ptr->field_54.load(std::memory_order_acquire) != 0) {
            Handle held(handle);
            Unk_d075c0(self, &held, true);
        }
    }
}
