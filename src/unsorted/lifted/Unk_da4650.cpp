// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_da4650_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba560_Data_0 {
    u64 _0[0xd];
    u64 field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_68, 0x68);
struct Unk_da4650_Self_68;
struct Unk_da4650_Self {
    u64 _0[0xd];
    Unk_da4650_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_da4650_Self, field_68, 0x68);
struct Unk_da4650_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_da4650_Self_68, field_48, 0x48);
struct Unk_da4650_S0 {
    u64 _0[0x3];
};
Unk_da4650_S0 Unk_da4700(void*, void*, void*, void*, void*);
extern Unk_24ba560_Data_0* Unk_24ba560;

// 0x7100da4650
Unk_da4650_S0 Unk_da4650(void* a0, u64 a1, u64 a2, void* a3) {
    Unk_da4650_Self* self = static_cast<Unk_da4650_Self*>(a0);
    Unk_da4650_S0 result;
    u64 l1;
    u64 l0;
    l0 = a2;
    l1 = a1;
    u64 l2;
    l2 = Unk_24ba560->field_68;
    Unk_da4650_Self_68* p0 = self->field_68;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_da4650_Self_68_48*>(&p0->field_48)->vf2();
        new (&result) Unk_da4650_S0(Unk_da4700(p0, &l2, &l1, &l0, a3));
        reinterpret_cast<Unk_da4650_Self_68_48*>(&p0->field_48)->vf3();
        return result;
    }
    new (&result) Unk_da4650_S0(Unk_da4700(nullptr, &l2, &l1, &l0, a3));
    return result;
}
