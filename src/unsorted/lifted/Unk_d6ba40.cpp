// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_d6ba40_Return {
    u64 _0[0x3];
};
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
Unk_d6ba40_Return Unk_d6bad0(void*, void*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x7100d6ba40
Unk_d6ba40_Return Unk_d6ba40(void* a0) {
    Unk_d6ba40_Return result;
    Unk_24ba5a8_Data_0_68* p0 = Unk_24ba5a8->field_68;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_68_48*>(&p0->field_48)->vf2();
        new (&result) Unk_d6ba40_Return(Unk_d6bad0(p0, a0));
        reinterpret_cast<Unk_24ba5a8_Data_0_68_48*>(&p0->field_48)->vf3();
        return result;
    }
    new (&result) Unk_d6ba40_Return(Unk_d6bad0(nullptr, a0));
    return result;
}
