// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_240b178_Value;
template <typename>
struct Unk_6c2200_Optional;
struct Unk_240caa8 {
    virtual ~Unk_240caa8();
    virtual void vf2();
    virtual void vf3();
    Unk_240caa8(const u8*, const Unk_6c2200_Optional<Unk_240b178_Value>&);
    u64 field_8;
    bool field_10;
};
PKMN_OFFSET_ASSERT(Unk_240caa8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_240caa8, field_10, 0x10);
struct Unk_106d0b0_Arg2 {
    u8 field_0;
};
PKMN_OFFSET_ASSERT(Unk_106d0b0_Arg2, field_0, 0x0);

// 0x710106d0b0
Unk_240caa8::Unk_240caa8(const u8* a0, const Unk_6c2200_Optional<Unk_240b178_Value>& a1) {
    field_10 = false;
    field_8 = reinterpret_cast<u64>(a0);
    if (reinterpret_cast<Unk_106d0b0_Arg2*>(
            const_cast<Unk_6c2200_Optional<Unk_240b178_Value>*>(&a1))
            ->field_0 == 0) {
        return;
    }
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x14) =
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(reinterpret_cast<Unk_106d0b0_Arg2*>(
                                    const_cast<Unk_6c2200_Optional<Unk_240b178_Value>*>(&a1))) +
                                0x4);
    field_10 = true;
}
