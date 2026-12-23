// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1119490_Local18_0;
struct Unk_1119490_Local18 {
    Unk_1119490_Local18() {}
    Unk_1119490_Local18(const Unk_1119490_Local18&);
    Unk_1119490_Local18_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1119490_Local18, field_0, 0x0);
struct Unk_1119490_Return_0;
struct Unk_1119490_Return {
    Unk_1119490_Return() {}
    Unk_1119490_Return(const Unk_1119490_Return&);
    Unk_1119490_Return_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1119490_Return, field_0, 0x0);
struct Unk_1119490_Local18_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1119490_Return_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_1119490_Local18_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x28];
    Unk_1119490_Return_0* field_78;
};
PKMN_OFFSET_ASSERT(Unk_1119490_Local18_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1119490_Local18_0, field_78, 0x78);
struct Unk_1119490_Return_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1119490_Return_0, field_48, 0x48);
Unk_1119490_Local18 Unk_1118c00();

// 0x7101119490
Unk_1119490_Return Unk_1119490() {
    Unk_1119490_Return result;
    Unk_1119490_Local18 l0 = Unk_1118c00();
    Unk_1119490_Local18_0* p0 = l0.field_0;
    if (p0 != nullptr) {
        Unk_1119490_Return_0* p1 = p0->field_78;
        result.field_0 = p1;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_1119490_Return_0_48*>(&p1->field_48)->vf2();
            Unk_1119490_Local18_0* p2 = l0.field_0;
            if (p2 == nullptr) {
                return result;
            }
            reinterpret_cast<Unk_1119490_Local18_0_48*>(&p2->field_48)->vf3();
            l0.field_0 = nullptr;
            return result;
        }
        reinterpret_cast<Unk_1119490_Local18_0_48*>(&p0->field_48)->vf3();
        l0.field_0 = nullptr;
        return result;
    }
    result.field_0 = nullptr;
    return result;
}
