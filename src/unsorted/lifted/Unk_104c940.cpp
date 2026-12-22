// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1253b10_Manager;
struct Unk_239a418_Allocator;
struct Unk_239a418_Handle;
struct Unk_23dbfd0;
template <typename>
struct Unk_239a418_Ref;
struct Unk_104c940_Arg1_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_104c940_Local28_0;
template <>
struct Unk_239a418_Ref<Unk_239a418_Handle> {
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    Unk_104c940_Local28_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Ref<Unk_239a418_Handle>, field_0, 0x0);
struct Unk_104c940_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_104c940_Local28_0* vf3();
};
struct Unk_104c940_Arg1_60;
struct Unk_104c940_Arg1 {
    u64 _0[0xc];
    Unk_104c940_Arg1_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_104c940_Arg1, field_60, 0x60);
struct Unk_24ba560_Data_0 {
    u64 _0[0x19];
    void* field_c8;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_c8, 0xc8);
struct Unk_104c940_Arg1_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_104c940_Arg1_60, field_48, 0x48);
struct Unk_104c940_Local28_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_104c940_Local28_0, field_48, 0x48);
template <class T0, class... T1>
Unk_239a418_Ref<Unk_239a418_Handle> Unk_1253b10_Make(Unk_1253b10_Manager*,
                                                     Unk_239a418_Allocator*,
                                                     T1&&...);
extern Unk_24ba560_Data_0* Unk_24ba560;

// 0x710104c940
Unk_104c940_Local28_0* Unk_104c940(void*, void* a1) {
    Unk_104c940_Arg1* p1_ = static_cast<Unk_104c940_Arg1*>(a1);
    void* p0 = Unk_24ba560->field_c8;
    Unk_104c940_Arg1_60* p1 = p1_->field_60;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_104c940_Arg1_60_48*>(&p1->field_48)->vf2();
    }
    Unk_239a418_Ref<Unk_239a418_Handle> l0 = Unk_1253b10_Make<Unk_23dbfd0>(
        reinterpret_cast<Unk_1253b10_Manager*>(p1), static_cast<Unk_239a418_Allocator*>(p0));
    Unk_104c940_Local28_0* p2 = l0.field_0;
    Unk_104c940_Local28_0* p3;
    if (p2 != nullptr) {
        Unk_104c940_Local28_0* r0 =
            reinterpret_cast<Unk_104c940_Local28_0_48*>(&p2->field_48)->vf3();
        l0.field_0 = nullptr;
        p3 = r0;
    } else {
        p3 = p2;
    }
    if (p1 == nullptr) {
        return p3;
    }
    return reinterpret_cast<Unk_104c940_Local28_0*>(
        reinterpret_cast<Unk_104c940_Arg1_60_48*>(&p1->field_48)->vf3());
}
