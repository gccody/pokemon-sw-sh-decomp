// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23f4660;
struct Unk_23f4760;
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
struct Unk_1272a50_Self {
    u64 _0[0x20];
    u8 field_100[0x4d0];
    u32 field_5d0;
};
PKMN_OFFSET_ASSERT(Unk_1272a50_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_1272a50_Self, field_5d0, 0x5d0);
struct Unk_1272a50_Local28_0 {
    u64 _0[0xc];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1272a50_Local28_0, field_60, 0x60);
void Unk_e806b0(Unk_23f4660*, bool, bool);
Unk_239a418_Ref<Unk_1272a50_Local28_0> Unk_12729d0(void*, void*);
void Unk_e836a0(void*, void*);
void Unk_e837c0(Unk_23f4760*, const char*);
extern u8 Unk_2428c78 __attribute__((visibility("hidden")));
extern u8 Unk_2428db0 __attribute__((visibility("hidden")));
extern void* Unk_236d888;
extern u8 Unk_2428de0 __attribute__((visibility("hidden")));
extern u8 Unk_2428dc8 __attribute__((visibility("hidden")));
extern u8 Unk_2428e10 __attribute__((visibility("hidden")));
extern u8 Unk_2428df8 __attribute__((visibility("hidden")));

// 0x7101272a50
void Unk_1272a50(void* a0) {
    Unk_1272a50_Self* self = static_cast<Unk_1272a50_Self*>(a0);
    Unk_e806b0(reinterpret_cast<Unk_23f4660*>(self), true, true);
    void* p0 = self->field_100;
    {
        Unk_239a418_Ref<Unk_1272a50_Local28_0> l0 = Unk_12729d0(&Unk_2428c78, &Unk_2428db0);
        Unk_1272a50_Local28_0* p1 = l0.m_ptr;
        Unk_e836a0(p0, *(p1 == nullptr ? &Unk_236d888 : reinterpret_cast<void**>(p1->field_60)));
    }
    {
        Unk_239a418_Ref<Unk_1272a50_Local28_0> l1 =
            Unk_12729d0(&Unk_2428c78, self->field_5d0 != 0x4f0 ? static_cast<void*>(&Unk_2428de0)
                                                               : static_cast<void*>(&Unk_2428dc8));
        Unk_1272a50_Local28_0* p2 = l1.m_ptr;
        Unk_e836a0(p0, *(p2 == nullptr ? &Unk_236d888 : reinterpret_cast<void**>(p2->field_60)));
    }
    Unk_239a418_Ref<Unk_1272a50_Local28_0> l2 =
        Unk_12729d0(&Unk_2428c78, self->field_5d0 != 0x4f0 ? static_cast<void*>(&Unk_2428e10)
                                                           : static_cast<void*>(&Unk_2428df8));
    Unk_1272a50_Local28_0* p3 = l2.m_ptr;
    Unk_e837c0(static_cast<Unk_23f4760*>(p0),
               static_cast<const char*>(
                   *(p3 == nullptr ? &Unk_236d888 : reinterpret_cast<void**>(p3->field_60))));
}
