// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_13f1360_Find;
struct Unk_13f1360_Manager;
struct Unk_66efd0;
struct Unk_13a3d20_Local28 {
    u32 field_0;
    u8 _4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_13a3d20_Local28, field_0, 0x0);
struct Unk_13a67a0_Result_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13a3d20_Arg1 {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_13a3d20_Arg1, field_8, 0x8);
struct Unk_13a67a0_Result {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x51c];
    u32 field_56c;
};
PKMN_OFFSET_ASSERT(Unk_13a67a0_Result, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_13a67a0_Result, field_56c, 0x56c);
Unk_13a67a0_Result* Unk_13a67a0(Unk_13f1360_Manager*, const Unk_13f1360_Find&);
void* Unk_d25bd0();
void Unk_d46d40(void*, bool);
void Unk_f97380(void*, void*);
extern "C" void amx_RaiseError(Unk_66efd0*, u32);
extern void* Unk_27d6158;
extern void* Unk_24ba5a8;

// 0x71013a3d20
bool Unk_13a3d20(void* a0, void* a1) {
    Unk_13a3d20_Arg1* p1_ = static_cast<Unk_13a3d20_Arg1*>(a1);
    Unk_13a3d20_Local28 l1;
    u64 l0;
    l0 = p1_->field_8;
    void* p0 = Unk_27d6158;
    *reinterpret_cast<u64**>(&l1) = &l0;
    Unk_13a67a0_Result* r0 = Unk_13a67a0(static_cast<Unk_13f1360_Manager*>(p0),
                                         *reinterpret_cast<Unk_13f1360_Find*>(&l1));
    if (r0 == nullptr) {
        return true;
    }
    reinterpret_cast<Unk_13a67a0_Result_48*>(&r0->field_48)->vf2();
    void* r1 = Unk_d25bd0();
    if (r1 != nullptr) {
        Unk_d46d40(r1, 1);
        l1.field_0 = r0->field_56c;
        Unk_f97380(Unk_24ba5a8, &l1);
        amx_RaiseError(static_cast<Unk_66efd0*>(a0), 0xc);
    }
    reinterpret_cast<Unk_13a67a0_Result_48*>(&r0->field_48)->vf3();
    return true;
}
