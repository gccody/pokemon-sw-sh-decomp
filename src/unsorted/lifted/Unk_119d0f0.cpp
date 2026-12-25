// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1139f10_Self;
struct Unk_239a418;
struct Unk_241b640;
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
    T* Get() const { return m_ptr; }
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
struct Unk_119d0f0_Self {
    u64 _0[0x1a];
    bool field_d0;
};
PKMN_OFFSET_ASSERT(Unk_119d0f0_Self, field_d0, 0xd0);
struct Unk_1f2da68_Data {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1f2da68_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1f2da68_Data, field_8, 0x8);
struct Unk_119d0f0_Return {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_119d0f0_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_119d0f0_Return, field_8, 0x8);
Unk_239a418_Ref<void> Unk_113a4d0(const Unk_1139f10_Self*);
void* Unk_1197110(Unk_241b640*);
bool Unk_1163060(Unk_241b640*, u64);
u64 Unk_113e980(s32);
void Unk_1161430(Unk_239a418*, u64);
void* Unk_1165de0(void*, u64);
extern Unk_1f2da68_Data Unk_1f2da68;

// 0x710119d0f0
Unk_119d0f0_Return Unk_119d0f0(void* a0) {
    Unk_119d0f0_Self* self = static_cast<Unk_119d0f0_Self*>(a0);
    Unk_239a418_Ref<void> l0 = Unk_113a4d0(
        static_cast<const Unk_1139f10_Self*>(Unk_1197110(reinterpret_cast<Unk_241b640*>(self))));
    if (l0.m_ptr != nullptr) {
        u64 v0;
        u64 v1;
        if (Unk_1163060(reinterpret_cast<Unk_241b640*>(self), 0x2ecc277ebf83a99f)) {
            self->field_d0 = true;
            u64 r0 = Unk_113e980(1);
            v0 = 0xdf73240cbf7a5f7c;
            v1 = r0;
            return {v0, v1};
        }
        if (Unk_1163060(reinterpret_cast<Unk_241b640*>(self), 0xc30233e73d46f180)) {
            u64 r1 = Unk_113e980(1);
            v0 = 0xdf73240cbf7a5f7c;
            v1 = r1;
        } else {
            if (self->field_d0) {
                self->field_d0 = false;
                Unk_1161430(static_cast<Unk_239a418*>(Unk_1165de0(l0.m_ptr, 0)),
                            0xd423ea61c9f2ba34);
            }
            u64 v2 = Unk_1f2da68.field_0;
            u64 v3 = Unk_1f2da68.field_8;
            v0 = v2;
            v1 = v3;
        }
        return {v0, v1};
    }
    return {0x44d86c6f774e203b, 0};
}
