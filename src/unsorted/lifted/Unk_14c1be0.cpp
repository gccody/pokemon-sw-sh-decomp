// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23f4660;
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
template <typename T, typename U>
inline void Unk_Assign(T*& slot, Unk_239a418_Ref<U>&& value) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
    slot = reinterpret_cast<T*>(value.Release());
}
struct Unk_239a418;
struct Unk_790260_Owner;
struct Unk_2443818;
struct Unk_2443918;
struct Unk_14c1be0_Self {
    u64 _0[0x10];
    Unk_239a418* field_80;
    Unk_239a418* field_88;
    u8 _90[0x120];
    Unk_790260_Owner* field_1b0;
    u8 _1b8[0x20];
    Unk_2443818* field_1d8;
    Unk_2443918* field_1e0;
};
PKMN_OFFSET_ASSERT(Unk_14c1be0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_14c1be0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_14c1be0_Self, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_14c1be0_Self, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_14c1be0_Self, field_1e0, 0x1e0);
struct Unk_14c1be0_Arg1 {
    u8 _0[0x1];
    u8 field_1;
};
PKMN_OFFSET_ASSERT(Unk_14c1be0_Arg1, field_1, 0x1);
struct Unk_790260_Owner {
    template <class T0>
    Unk_239a418_Ref<T0> Unk_790140(Unk_239a418_Ref<Unk_239a418>, Unk_23f4660*, const char*);
};
struct Unk_239a418 {
    Unk_239a418() {}
    Unk_239a418(const Unk_239a418&);
};
struct Unk_2443818 {
    Unk_2443818() {}
    Unk_2443818(const Unk_2443818&);
};
struct Unk_2443918 {
    Unk_2443918() {}
    Unk_2443918(const Unk_2443918&);
};
void Unk_e7f250(void*);
bool Unk_e7f200(void*);

// 0x71014c1be0
bool Unk_14c1be0(void* a0, void* a1) {
    Unk_14c1be0_Self* self = static_cast<Unk_14c1be0_Self*>(a0);
    Unk_14c1be0_Arg1* p1_ = static_cast<Unk_14c1be0_Arg1*>(a1);
    u8 v0;
    bool v1;
    u32 v2;
    v0 = p1_->field_1;
    if (v0 != 0) {
        if (v0 != 1) {
            v1 = false;
            v2 = v0;
        label0:;
            if (v2 != 2) {
                if (!v1) {
                    return false;
                }
                ++p1_->field_1;
            }
            Unk_e7f250(*&self->field_1b0);
            return true;
        }
    } else {
        Unk_Assign(self->field_1d8,
                   self->field_1b0->Unk_790140<Unk_2443818>(
                       Unk_239a418_Ref<Unk_239a418>(self->field_80), nullptr, "CardBack"));
        Unk_Assign(self->field_1e0,
                   self->field_1b0->Unk_790140<Unk_2443918>(
                       Unk_239a418_Ref<Unk_239a418>(self->field_88), nullptr, "CardFront"));
        ++p1_->field_1;
    }
    v1 = Unk_e7f200(*&self->field_1b0);
    v2 = 0;
    goto label0;
}
