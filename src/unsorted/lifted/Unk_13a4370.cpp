// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_66efd0;
struct Unk_13a4370_Arg1 {
    u8 _0[0x8];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_13a4370_Arg1, field_8, 0x8);
struct Unk_13a4920_Local18_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13a4920_Local18_0;
struct Unk_13a4920_Local18 {
    Unk_13a4920_Local18() {}
    Unk_13a4920_Local18(const Unk_13a4920_Local18&);
    Unk_13a4920_Local18_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_13a4920_Local18, field_0, 0x0);
struct Unk_13a4920_Local18_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13a4920_Local18_0, field_48, 0x48);
u64 Unk_13b12d0(Unk_66efd0*, s64);
void Unk_14214e0(void*, void*);
extern "C" void amx_RaiseError(Unk_66efd0*, u32);
extern void* Unk_24ba5a8;
Unk_13a4920_Local18 Unk_da7b20(void*);

// 0x71013a4370
bool Unk_13a4370(void* a0, void* a1) {
    Unk_13a4370_Arg1* p1_ = static_cast<Unk_13a4370_Arg1*>(a1);
    u64 l0;
    l0 = Unk_13b12d0(static_cast<Unk_66efd0*>(a0), p1_->field_8);
    Unk_14214e0(Unk_24ba5a8, &l0);
    amx_RaiseError(static_cast<Unk_66efd0*>(a0), 0xc);
    return true;
}

// 0x71013a4920
bool Unk_13a4920(void* a0) {
    Unk_13a4920_Local18 l0 = Unk_da7b20(Unk_24ba5a8);
    Unk_13a4920_Local18_0* p0 = l0.field_0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_13a4920_Local18_0_48*>(&p0->field_48)->vf3();
        l0.field_0 = nullptr;
    }
    amx_RaiseError(static_cast<Unk_66efd0*>(a0), 0xc);
    return true;
}
