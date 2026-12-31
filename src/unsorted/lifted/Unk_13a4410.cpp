// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_66efd0;
struct Unk_d6d590;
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
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
template <typename T>
inline void Unk_Retain(T*& slot, T* ptr) {
    slot = ptr;
    if (ptr != nullptr)
        Unk_CountOf(ptr)->vf2();
}
struct Unk_13a4410_Local28 {
    Unk_13a4410_Local28() {}
    Unk_13a4410_Local28(const Unk_13a4410_Local28&);
    void* field_0;
};
PKMN_OFFSET_ASSERT(Unk_13a4410_Local28, field_0, 0x0);
struct Unk_13a4410_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13a4410_Local38_0;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0xd];
    Unk_13a4410_Local38_0* field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_68, 0x68);
struct Unk_13a4410_Local38_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13a4410_Local38_0, field_48, 0x48);
Unk_13a4410_Local28 Unk_d6d590_call(const Unk_d6d590*);
extern "C" void amx_RaiseError(Unk_66efd0*, u32);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x71013a4410
bool Unk_13a4410(void* a0) {
    Unk_13a4410_Local38_0* p0 = Unk_24ba5a8->field_68;
    Unk_13a4410_Local28 l1;
    Unk_13a4410_Local38_0* l0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_13a4410_Local38_0_48*>(&p0->field_48)->vf2();
        Unk_Retain(l0, p0);
        new (&l1) Unk_13a4410_Local28(Unk_d6d590_call(reinterpret_cast<const Unk_d6d590*>(&l0)));
    } else {
        l0 = nullptr;
        new (&l1) Unk_13a4410_Local28(Unk_d6d590_call(reinterpret_cast<const Unk_d6d590*>(&l0)));
    }
    Unk_Release(l1.field_0);
    Unk_Release(l0);
    amx_RaiseError(static_cast<Unk_66efd0*>(a0), 0xc);
    if (p0 == nullptr) {
        return true;
    }
    reinterpret_cast<Unk_13a4410_Local38_0_48*>(&p0->field_48)->vf3();
    return true;
}
