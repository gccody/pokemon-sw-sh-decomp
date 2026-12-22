// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

namespace nn {
namespace nex {
struct String;
}
}  // namespace nn
struct Unk_10fef60_Self {
    u8 _0[0x30];
    u8 field_30[0x30];
    u8 field_60[0x8];
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_10fef60_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_10fef60_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_10fef60_Self, field_68, 0x68);
struct nn::nex::String {
    void Unk_15bc310();
};
struct Unk_2418070 {
    virtual void vf0();
    virtual void vf1();
    Unk_2418070() {}
};
struct Unk_23a2630 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a2630() {}
};
void Unk_10ff360(u64, void*);

// 0x71010fef60
void Unk_10fef60(void* a0) {
    Unk_10fef60_Self* self = static_cast<Unk_10fef60_Self*>(a0);
    new (self) Unk_2418070;
    Unk_10ff360(reinterpret_cast<u64>(self->field_60), self->field_68);
    new (reinterpret_cast<u8*>(self) + 0x30) Unk_23a2630;
    reinterpret_cast<nn::nex::String*>(self->field_30)->Unk_15bc310();
}
