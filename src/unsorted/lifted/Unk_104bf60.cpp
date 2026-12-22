// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_104bf60_Local58 {
    u64 field_0;
    u8 _8[0x30];
    u64 field_38;
    u8 _40[0x8];
};
PKMN_OFFSET_ASSERT(Unk_104bf60_Local58, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_104bf60_Local58, field_38, 0x38);
struct Unk_104bfc0_Local58 {
    u64 field_0;
    u8 _8[0x30];
    u64 field_38;
    u8 _40[0x8];
};
PKMN_OFFSET_ASSERT(Unk_104bfc0_Local58, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_104bfc0_Local58, field_38, 0x38);
struct Unk_104c020_Local58 {
    u64 field_0;
    u8 _8[0x30];
    u64 field_38;
    u8 _40[0x8];
};
PKMN_OFFSET_ASSERT(Unk_104c020_Local58, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_104c020_Local58, field_38, 0x38);
struct Unk_104c080_Local58 {
    u64 field_0;
    u8 _8[0x30];
    u64 field_38;
    u8 _40[0x8];
};
PKMN_OFFSET_ASSERT(Unk_104c080_Local58, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_104c080_Local58, field_38, 0x38);
struct Unk_104c1a0_Local68 {
    u64 field_0;
    u8 _8[0x4];
    u32 field_c;
    u8 _10[0x38];
};
PKMN_OFFSET_ASSERT(Unk_104c1a0_Local68, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_104c1a0_Local68, field_c, 0xc);
struct Unk_104c590_Local68 {
    u64 field_0;
    u8 _8[0x30];
    u64 field_38;
    u8 _40[0x8];
};
PKMN_OFFSET_ASSERT(Unk_104c590_Local68, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_104c590_Local68, field_38, 0x38);
void Unk_104d700(void*);
void Unk_104da30(u64, void*, bool);
extern u64 Unk_24ba598;

// 0x710104bf60
void Unk_104bf60(u64) {
    Unk_104bf60_Local58 l0;
    Unk_104d700(&l0);
    l0.field_0 = 0x400000002;
    l0.field_38 = 0xf031399a0ca64a7e;
    Unk_104da30(Unk_24ba598, &l0, 0);
}

// 0x710104bfc0
void Unk_104bfc0(u64) {
    Unk_104bfc0_Local58 l0;
    Unk_104d700(&l0);
    l0.field_0 = 0x400000002;
    l0.field_38 = 0xf031379a0ca64718;
    Unk_104da30(Unk_24ba598, &l0, 0);
}

// 0x710104c020
void Unk_104c020(u64) {
    Unk_104c020_Local58 l0;
    Unk_104d700(&l0);
    l0.field_0 = 0x400000003;
    l0.field_38 = 0xf0313d9a0ca6514a;
    Unk_104da30(Unk_24ba598, &l0, 0);
}

// 0x710104c080
void Unk_104c080(u64) {
    Unk_104c080_Local58 l0;
    Unk_104d700(&l0);
    l0.field_0 = 0x400000003;
    l0.field_38 = 0xf0313b9a0ca64de4;
    Unk_104da30(Unk_24ba598, &l0, 0);
}

// 0x710104c1a0
bool Unk_104c1a0(void*, void* a1) {
    u32* p1_ = static_cast<u32*>(a1);
    if ((*p1_ & 0x3fffff) == 0x47a) {
        return false;
    }
    Unk_104c1a0_Local68 l0;
    Unk_104d700(&l0);
    l0.field_0 = 0x100000003;
    l0.field_c = *p1_;
    Unk_104da30(Unk_24ba598, &l0, 0);
    return true;
}

// 0x710104c590
void Unk_104c590(void*, u32 a1) {
    Unk_104c590_Local68 l0;
    Unk_104d700(&l0);
    l0.field_38 = a1 == 0x1f7 ? 0x3c3f525f83ad503c : 0xa113cb7c25a44efb;
    l0.field_0 = 0x400000002;
    Unk_104da30(Unk_24ba598, &l0, 0);
}
