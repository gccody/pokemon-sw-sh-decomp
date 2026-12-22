// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_24ba5a8_Data_0_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_d6efc0_Local38_0;
struct Unk_d6efc0_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_d6efc0_Local38_0* vf3();
};
struct Unk_d6efc0_Local38 {
    Unk_d6efc0_Local38() {}
    Unk_d6efc0_Local38(const Unk_d6efc0_Local38&);
    Unk_d6efc0_Local38_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_d6efc0_Local38, field_0, 0x0);
struct Unk_24ba560_Data_0 {
    u8 _0[0x68];
    u64 field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_68, 0x68);
struct Unk_24ba5a8_Data_0_68;
struct Unk_24ba5a8_Data_0 {
    u8 _0[0x68];
    Unk_24ba5a8_Data_0_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_68, 0x68);
struct Unk_24ba5a8_Data_0_68 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_68, field_48, 0x48);
struct Unk_d6efc0_Local38_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d6efc0_Local38_0, field_48, 0x48);
Unk_d6efc0_Local38 Unk_d6f070(void*, void*, void*, void*);
extern Unk_24ba560_Data_0* Unk_24ba560;
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x7100d6efc0
Unk_d6efc0_Local38_0* Unk_d6efc0(void* a0, u64 a1) {
    u64 l0;
    l0 = a1;
    u64 l1;
    l1 = Unk_24ba560->field_68;
    Unk_24ba5a8_Data_0_68* p0 = Unk_24ba5a8->field_68;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_68_48*>(&p0->field_48)->vf2();
    }
    Unk_d6efc0_Local38 l2 = Unk_d6f070(p0, &l1, a0, &l0);
    Unk_d6efc0_Local38_0* p1 = l2.field_0;
    Unk_d6efc0_Local38_0* p2;
    if (p1 != nullptr) {
        Unk_d6efc0_Local38_0* r0 = reinterpret_cast<Unk_d6efc0_Local38_0_48*>(&p1->field_48)->vf3();
        l2.field_0 = nullptr;
        p2 = r0;
    } else {
        p2 = p1;
    }
    if (p0 == nullptr) {
        return p2;
    }
    u64 r1 = reinterpret_cast<Unk_24ba5a8_Data_0_68_48*>(&p0->field_48)->vf3();
    return reinterpret_cast<Unk_d6efc0_Local38_0*>(r1);
}
