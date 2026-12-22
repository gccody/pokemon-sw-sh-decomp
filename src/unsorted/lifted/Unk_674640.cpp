// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_674640_Arg1_0;
struct Unk_674640_Arg1 {
    Unk_674640_Arg1_0* field_0;
    u8 _8[0x8];
    void* field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_674640_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_674640_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_674640_Arg1, field_18, 0x18);
struct Unk_674640_Self_0 {
    u64 _0[0x2];
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_674640_Self_0, field_10, 0x10);
struct Unk_674640_Arg1_0 {
    u64 _0[0xc];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_674640_Arg1_0, field_60, 0x60);
bool Unk_67af80(void*, void*);
extern void* Unk_236d888;

// 0x7100674640
bool Unk_674640(void* a0, void* a1) {
    Unk_674640_Self_0** self = static_cast<Unk_674640_Self_0**>(a0);
    Unk_674640_Arg1* p1_ = static_cast<Unk_674640_Arg1*>(a1);
    void* p0 = (*self)->field_10;
    if (p1_->field_18 != 0) {
        Unk_674640_Arg1_0* p1 = p1_->field_0;
        return Unk_67af80(p0,
                          *(p1 == nullptr ? &Unk_236d888 : reinterpret_cast<void**>(p1->field_60)));
    }
    return Unk_67af80(p0, p1_->field_10);
}
