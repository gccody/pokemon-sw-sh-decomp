// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_23a0e68;
struct Unk_e83b20;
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
struct Unk_f83280_Self_5e0;
struct Unk_f83280_Self_5e8;
struct Unk_f83280_Self_5f0;
struct Unk_f83280_Local48 {
    Unk_f83280_Self_5e0* field_0;
    Unk_f83280_Self_5e8* field_8;
    Unk_f83280_Self_5f0* field_10;
};
PKMN_OFFSET_ASSERT(Unk_f83280_Local48, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f83280_Local48, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f83280_Local48, field_10, 0x10);
struct Unk_f83280_Self_608 {
    virtual void vf0(void*);
};
struct Unk_f83280_Self {
    u64 _0[0x20];
    u8 field_100[0x4e0];
    Unk_f83280_Self_5e0* field_5e0;
    Unk_f83280_Self_5e8* field_5e8;
    Unk_f83280_Self_5f0* field_5f0;
    u8 _5f8[0x10];
    Unk_f83280_Self_608* field_608;
};
PKMN_OFFSET_ASSERT(Unk_f83280_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_f83280_Self, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_f83280_Self, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_f83280_Self, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_f83280_Self, field_608, 0x608);
struct Unk_f83280_Self_5e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f83280_Self_5e0, field_48, 0x48);
struct Unk_f83280_Self_5e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f83280_Self_5e8, field_48, 0x48);
struct Unk_f83280_Self_5f0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f83280_Self_5f0, field_48, 0x48);
void Unk_e83b20_call(const Unk_e83b20*, void*, void*, u32);
void* Unk_67bdb0_getField58(const Unk_23a0e68*);
extern u8 Unk_1f28b90 __attribute__((visibility("hidden")));
extern u8 Unk_1f28b98 __attribute__((visibility("hidden")));
extern u8 Unk_1f28ba0 __attribute__((visibility("hidden")));

// 0x7100f83280
void Unk_f83280(void* a0) {
    Unk_f83280_Self* self = static_cast<Unk_f83280_Self*>(a0);
    if (self->field_608 == nullptr) {
        return;
    }
    Unk_f83280_Local48 l0;
    memset(&l0, 0, 0x18);
    Unk_f83280_Self_5e0* p0 = Unk_239a418_Ref<Unk_f83280_Self_5e0>(self->field_5e0).m_ptr;
    l0.field_0 = p0;
    Unk_f83280_Self_5e8* p1 = Unk_239a418_Ref<Unk_f83280_Self_5e8>(self->field_5e8).m_ptr;
    l0.field_8 = p1;
    void* p2 = self->field_100;
    Unk_f83280_Self_5f0* p3 = Unk_239a418_Ref<Unk_f83280_Self_5f0>(self->field_5f0).m_ptr;
    l0.field_10 = p3;
    self->field_608->vf0(&l0);
    Unk_e83b20_call(static_cast<const Unk_e83b20*>(p2), &Unk_1f28b90,
                    Unk_67bdb0_getField58(reinterpret_cast<const Unk_23a0e68*>(
                        Unk_239a418_Ref<Unk_f83280_Self_5e0>(self->field_5e0).m_ptr)),
                    0xa);
    Unk_e83b20_call(static_cast<const Unk_e83b20*>(p2), &Unk_1f28b98,
                    Unk_67bdb0_getField58(reinterpret_cast<const Unk_23a0e68*>(
                        Unk_239a418_Ref<Unk_f83280_Self_5e8>(self->field_5e8).m_ptr)),
                    0xa);
    Unk_239a418_Ref<Unk_f83280_Self_5f0> p6(self->field_5f0);
    Unk_e83b20_call(static_cast<const Unk_e83b20*>(p2), &Unk_1f28ba0,
                    Unk_67bdb0_getField58(reinterpret_cast<const Unk_23a0e68*>(p6.m_ptr)), 0xa);
}
