// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1139f10_Self;
struct Unk_241b640;
struct Unk_11a1460_Local28_0;
struct Unk_11a1460_Local28 {
    Unk_11a1460_Local28() {}
    Unk_11a1460_Local28(const Unk_11a1460_Local28&);
    Unk_11a1460_Local28_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_11a1460_Local28, field_0, 0x0);
struct Unk_11a1460_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1f2da68_Data {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1f2da68_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1f2da68_Data, field_8, 0x8);
struct Unk_11a1460_Local28_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11a1460_Local28_0, field_48, 0x48);
struct Unk_11a1460_Return {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_11a1460_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11a1460_Return, field_8, 0x8);
Unk_11a1460_Local28 Unk_113a4d0(const Unk_1139f10_Self*);
void* Unk_1197110(Unk_241b640*);
extern Unk_1f2da68_Data Unk_1f2da68;

// 0x71011a1460
Unk_11a1460_Return Unk_11a1460(void* a0) {
    Unk_11a1460_Local28 l0 = Unk_113a4d0(
        static_cast<const Unk_1139f10_Self*>(Unk_1197110(static_cast<Unk_241b640*>(a0))));
    Unk_11a1460_Local28_0* p0 = l0.field_0;
    if (p0 != nullptr) {
        u64 v0 = Unk_1f2da68.field_0;
        u64 v1 = Unk_1f2da68.field_8;
        reinterpret_cast<Unk_11a1460_Local28_0_48*>(&p0->field_48)->vf3();
        l0.field_0 = nullptr;
        return {v0, v1};
    }
    return {0x44d86c6f774e203b, 0};
}
