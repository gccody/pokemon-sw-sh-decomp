// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_2382b58;
struct Unk_2382ba8 {
    virtual ~Unk_2382ba8();
    virtual void vf2();
    Unk_2382ba8();
    u64 field_8;
    Unk_2382b58* field_10;
    Unk_2382b58* field_18;
};
PKMN_OFFSET_ASSERT(Unk_2382ba8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2382ba8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2382ba8, field_18, 0x18);
struct Unk_2382b58 : Unk_2382ba8 {
    ~Unk_2382b58();
    Unk_2382b58();
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
};
PKMN_OFFSET_ASSERT(Unk_2382b58, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2382b58, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_2382b58, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_2382b58, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_2382b58, field_40, 0x40);
struct Unk_24bca48_Data {
    u32 field_0;
    u8 _4[0x4];
    Unk_2382b58* field_8;
    Unk_2382b58* field_10;
};
PKMN_OFFSET_ASSERT(Unk_24bca48_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_24bca48_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_24bca48_Data, field_10, 0x10);
template <class T0> struct Unk_Registered { static Unk_24bca48_Data s_list; };
inline Unk_2382ba8::Unk_2382ba8() {
    field_8 = 0;
    Unk_2382b58* p0 = Unk_Registered<Unk_2382ba8>::s_list.field_8;
    field_10 = nullptr;
    field_18 = p0;
    *(Unk_Registered<Unk_2382ba8>::s_list.field_10 != nullptr ? &p0->field_10 : &Unk_Registered<Unk_2382ba8>::s_list.field_10) = static_cast<Unk_2382b58*>(this);
    Unk_Registered<Unk_2382ba8>::s_list.field_8 = static_cast<Unk_2382b58*>(this);
    ++Unk_Registered<Unk_2382ba8>::s_list.field_0;
}

// 0x7100395b30
Unk_2382b58::Unk_2382b58() : Unk_2382ba8() {
    field_20 = 0;
    field_38 = 0;
    field_40 = 0;
    field_28 = 0;
    field_30 = 0;
}
