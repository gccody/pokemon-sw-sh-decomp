// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418_Handle;
struct Unk_24307f8;
template <typename>
struct Unk_239a418_Ref;
struct Unk_1339080_Local18_0;
template <>
struct Unk_239a418_Ref<Unk_24307f8> {
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    Unk_1339080_Local18_0* m_ptr;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Ref<Unk_24307f8>, m_ptr, 0x0);
struct Unk_1339080_Local18_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x30];
    bool field_80;
    u8 _81[0x7];
    bool field_88;
};
PKMN_OFFSET_ASSERT(Unk_1339080_Local18_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1339080_Local18_0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1339080_Local18_0, field_88, 0x88);
struct Unk_1339080_Local18_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_1339080_Self {
    u64 _0[0x11];
    void* field_88;
};
PKMN_OFFSET_ASSERT(Unk_1339080_Self, field_88, 0x88);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);

// 0x7101339080
u64 Unk_1339080(void* a0) {
    Unk_1339080_Self* self = static_cast<Unk_1339080_Self*>(a0);
    void* p0 = self->field_88;
    Unk_239a418_Ref<Unk_24307f8> l0;
    if (p0 != nullptr) {
        new (&l0) Unk_239a418_Ref<Unk_24307f8>(
            Unk_Lock<Unk_24307f8>(static_cast<Unk_239a418_Handle*>(p0)));
    } else {
        l0.m_ptr = nullptr;
    }
    Unk_1339080_Local18_0* p1 = l0.m_ptr;
    p1->field_80 = false;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1339080_Local18_0_48*>(&p1->field_48)->vf3();
        l0.m_ptr = nullptr;
    }
    void* p2 = self->field_88;
    if (p2 != nullptr) {
        new (&l0) Unk_239a418_Ref<Unk_24307f8>(
            Unk_Lock<Unk_24307f8>(static_cast<Unk_239a418_Handle*>(p2)));
    } else {
        l0.m_ptr = nullptr;
    }
    Unk_1339080_Local18_0* p3 = l0.m_ptr;
    if (p3->field_88) {
        p3->field_88 = false;
    } else {
        if (p3 == nullptr) {
            return 0;
        }
    }
    u64 r0 = reinterpret_cast<Unk_1339080_Local18_0_48*>(&p3->field_48)->vf3();
    l0.m_ptr = nullptr;
    return r0;
}
