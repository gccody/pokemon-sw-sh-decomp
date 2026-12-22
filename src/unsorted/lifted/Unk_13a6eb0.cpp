// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_24ba5a8_Data_0_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_68;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0xd];
    Unk_24ba5a8_Data_0_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_68, 0x68);
struct Unk_24ba5a8_Data_0_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_68, field_48, 0x48);
struct Unk_13a6eb0_S0 {
    u64 _0[0x3];
};
Unk_13a6eb0_S0 Unk_13a6f60(void*, void*, void*, void*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x71013a6eb0
Unk_13a6eb0_S0 Unk_13a6eb0(u64 a0, void* a1, u64 a2) {
    Unk_13a6eb0_S0 result;
    u64 l0;
    l0 = a0;
    Unk_24ba5a8_Data_0* p0 = Unk_24ba5a8;
    u64 l1;
    l1 = a2;
    Unk_24ba5a8_Data_0_68* p1 = p0->field_68;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_68_48*>(&p1->field_48)->vf2();
        new (&result) Unk_13a6eb0_S0(Unk_13a6f60(p1, &l0, a1, &l1));
        reinterpret_cast<Unk_24ba5a8_Data_0_68_48*>(&p1->field_48)->vf3();
        return result;
    }
    new (&result) Unk_13a6eb0_S0(Unk_13a6f60(nullptr, &l0, a1, &l1));
    return result;
}
