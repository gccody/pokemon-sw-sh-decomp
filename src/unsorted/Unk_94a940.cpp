// Scope: common
#include <types.h>
struct Unk_94a940_Self_1918;
struct Unk_94a940_Self_1a38;
struct Unk_94a940_Self_1b58;
struct Unk_94a940_Self_1c68;
struct Unk_94a940_Self {
    u64 _0[0x305];
    u8 field_1828[0x18];
    u8 field_1840;
    u8 _1841[0xd7];
    Unk_94a940_Self_1918* field_1918;
    u8 _1920[0x118];
    Unk_94a940_Self_1a38* field_1a38;
    u8 _1a40[0x118];
    Unk_94a940_Self_1b58* field_1b58;
    u8 _1b60[0x108];
    Unk_94a940_Self_1c68* field_1c68;
};
PKMN_OFFSET_ASSERT(Unk_94a940_Self, field_1828, 0x1828);
PKMN_OFFSET_ASSERT(Unk_94a940_Self, field_1840, 0x1840);
PKMN_OFFSET_ASSERT(Unk_94a940_Self, field_1918, 0x1918);
PKMN_OFFSET_ASSERT(Unk_94a940_Self, field_1a38, 0x1a38);
PKMN_OFFSET_ASSERT(Unk_94a940_Self, field_1b58, 0x1b58);
PKMN_OFFSET_ASSERT(Unk_94a940_Self, field_1c68, 0x1c68);
struct Unk_94a940_Self_1918 {
    u64 _0[0x2e];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_94a940_Self_1918, field_170, 0x170);
struct Unk_94a940_Self_1a38 {
    u64 _0[0x2e];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_94a940_Self_1a38, field_170, 0x170);
struct Unk_94a940_Self_1b58 {
    u64 _0[0x2e];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_94a940_Self_1b58, field_170, 0x170);
struct Unk_94a940_Self_1c68 {
    u64 _0[0x2e];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_94a940_Self_1c68, field_170, 0x170);
bool Unk_791560(void*);

struct Unk_94a940_P {
    u8 _0[0x170];
    bool field_170;
};
struct Unk_94a940_Slot {
    Unk_94a940_P* p;
    bool Ready() const { return p != nullptr && p->field_170; }
};
struct Unk_94a940_X {
    u8 _0[0x1828];
    u8 field_1828[0x18];
    bool field_1840;
};
// 0x710094a940
bool Unk_94a940(void* a0) {
    auto at = [&](u32 o) -> Unk_94a940_Slot& {
        return *reinterpret_cast<Unk_94a940_Slot*>(reinterpret_cast<u8*>(a0) + o);
    };
    Unk_94a940_X* x = reinterpret_cast<Unk_94a940_X*>(a0);
    if (!at(0x1918).Ready()) {
        return false;
    }
    if (!at(0x1a38).Ready()) {
        return false;
    }
    if (!at(0x1b58).Ready()) {
        return false;
    }
    if (!at(0x1c68).Ready()) {
        return false;
    }
    if (x->field_1840 && !Unk_791560(x->field_1828)) {
        return false;
    }
    return true;
}
