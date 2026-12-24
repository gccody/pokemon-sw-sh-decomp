// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14abe00_Parts;
struct Unk_239a418;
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
struct Unk_923fb0_Self_1b0_2e0;
struct Unk_923fb0_Self_1b0_2e8;
struct Unk_923fb0_Self_1b0 {
    u64 _0[0x5c];
    Unk_923fb0_Self_1b0_2e0* field_2e0;
    Unk_923fb0_Self_1b0_2e8* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_923fb0_Self_1b0, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_923fb0_Self_1b0, field_2e8, 0x2e8);
struct Unk_923fb0_Self {
    u64 _0[0x36];
    Unk_923fb0_Self_1b0* field_1b0;
};
PKMN_OFFSET_ASSERT(Unk_923fb0_Self, field_1b0, 0x1b0);
struct Unk_923fb0_Self_1b0_2e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_923fb0_Self_1b0_2e8, field_48, 0x48);
struct Unk_923fb0_Self_1b0_2e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_923fb0_Self_1b0_2e0, field_48, 0x48);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_1314fd0(void*, u32, u32);
void Unk_14ac370(Unk_14abe00_Parts*, u64, u32);

// 0x7100923fb0
void Unk_923fb0(void* a0, u64 a1, Unk_239a418_Ref<Unk_239a418> a2, void* a3, u32 a4, u32 a5) {
    Unk_923fb0_Self* self = static_cast<Unk_923fb0_Self*>(a0);
    Unk_923fb0_Self_1b0* p0 = self->field_1b0;
    void* p1 = a2.m_ptr;
    Unk_67d450(
        static_cast<Unk_239a418*>(p1), static_cast<u64*>(a3),
        reinterpret_cast<Unk_239a418*>(
            Unk_239a418_Ref<Unk_923fb0_Self_1b0_2e8>(
                reinterpret_cast<const Unk_239a418_Ref<Unk_923fb0_Self_1b0_2e8>&>(p0->field_2e8))
                .m_ptr));
    Unk_1314fd0(Unk_239a418_Ref<Unk_923fb0_Self_1b0_2e0>(
                    reinterpret_cast<const Unk_239a418_Ref<Unk_923fb0_Self_1b0_2e0>&>(
                        self->field_1b0->field_2e0))
                    .m_ptr,
                a4, a5);
    Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(self->field_1b0), a1, 0xa);
}
