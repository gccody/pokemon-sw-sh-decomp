// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_2444f50;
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
struct Unk_239a418;
struct Unk_fd2d90_Self_5e0 {
    u64 _0[0x5d];
    Unk_239a418* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_fd2d90_Self_5e0, field_2e8, 0x2e8);
struct Unk_fd2d90_Self {
    u64 _0[0xba];
    void* field_5d0;
    u8 _5d8[0x8];
    Unk_fd2d90_Self_5e0* field_5e0;
};
PKMN_OFFSET_ASSERT(Unk_fd2d90_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_fd2d90_Self, field_5e0, 0x5e0);
struct Unk_239a418 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_48, 0x48);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_14ea9e0(Unk_2444f50*, Unk_239a418_Ref<Unk_239a418>);
void* Unk_fcd0b0(void*);

// 0x7100fd2d90
void Unk_fd2d90(void* a0, u32 a1) {
    Unk_fd2d90_Self* self = static_cast<Unk_fd2d90_Self*>(a0);
    u64 l0;
    u64 v0;
    switch (a1) {
        case 1: {
            v0 = 0x4cd3a507141d8c6c;
            void* p0 = self->field_5d0;
            l0 = v0;
            Unk_67d450(
                static_cast<Unk_239a418*>(p0), &l0,
                Unk_239a418_Ref<Unk_239a418>(reinterpret_cast<const Unk_239a418_Ref<Unk_239a418>&>(
                                                 self->field_5e0->field_2e8))
                    .m_ptr);
            break;
        }
        case 0: {
            v0 = 0x4cd3a607141d8e1f;
            void* p2 = self->field_5d0;
            l0 = v0;
            Unk_67d450(
                static_cast<Unk_239a418*>(p2), &l0,
                Unk_239a418_Ref<Unk_239a418>(reinterpret_cast<const Unk_239a418_Ref<Unk_239a418>&>(
                                                 self->field_5e0->field_2e8))
                    .m_ptr);
            break;
        }
    }
    Unk_14ea9e0(static_cast<Unk_2444f50*>(Unk_fcd0b0(self)),
                Unk_239a418_Ref<Unk_239a418>(self->field_5e0->field_2e8));
}
