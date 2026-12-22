// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_10f5bf0;
struct Unk_239a418_Handle;
struct Unk_2417b28;
template <typename>
struct Unk_239a418_Ref;
struct Unk_10b56c0_Local18_0;
template <>
struct Unk_239a418_Ref<Unk_2417b28> {
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    Unk_10b56c0_Local18_0* m_ptr;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Ref<Unk_2417b28>, m_ptr, 0x0);
struct Unk_10b56c0_Local18_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_10b56c0_Self_8 {
    u64 _0[0xc];
    u64 field_60;
    u8 _68[0x18];
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_10b56c0_Self_8, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_10b56c0_Self_8, field_80, 0x80);
struct Unk_10b56c0_Self {
    void* field_0;
    Unk_10b56c0_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_10b56c0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_10b56c0_Self, field_8, 0x8);
struct Unk_10b56c0_Local18_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_10b56c0_Local18_0, field_48, 0x48);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
void Unk_10f5bf0_call(Unk_10f5bf0*);

// 0x71010b56c0
u64 Unk_10b56c0(void* a0) {
    Unk_10b56c0_Self* self = static_cast<Unk_10b56c0_Self*>(a0);
    Unk_10b56c0_Self_8* p0 = self->field_8;
    reinterpret_cast<void (*)(void*)>(p0->field_60)(p0->field_80);
    void* p1 = self->field_0;
    Unk_239a418_Ref<Unk_2417b28> l0;
    Unk_10b56c0_Local18_0* p3;
    if (p1 != nullptr) {
        new (&l0) Unk_239a418_Ref<Unk_2417b28>(
            Unk_Lock<Unk_2417b28>(static_cast<Unk_239a418_Handle*>(p1)));
        Unk_10b56c0_Local18_0* p2 = l0.m_ptr;
        p3 = p2;
    } else {
        l0.m_ptr = nullptr;
        p3 = nullptr;
    }
    Unk_10f5bf0_call(reinterpret_cast<Unk_10f5bf0*>(p3));
    Unk_10b56c0_Local18_0* p4 = l0.m_ptr;
    if (p4 == nullptr) {
        return 0;
    }
    u64 r0 = reinterpret_cast<Unk_10b56c0_Local18_0_48*>(&p4->field_48)->vf3();
    l0.m_ptr = nullptr;
    return r0;
}
