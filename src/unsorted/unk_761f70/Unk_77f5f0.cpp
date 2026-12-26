// Scope: common
// A Pokémon's encrypted data: accessors that decrypt it (and flag a checksum
// mismatch), read or write a field of one of its four shuffled 0x50-byte
// blocks (or of a stand-in block once the data is flagged) and encrypt it
// again; the reset of the stand-in blocks; the level reached with an amount
// of experience; and the first stat and HP formulas. Placeholder names:
// rename once the owning classes are known.
#include "unsorted/unk_761f70/Unk_77f5f0.h"

#include "unsorted/unk_761f70/Unk_77fe40.h"

// Selects the growth rate of a species' form, then reads the experience a
// level needs (src/battle/battle_engine/Unk_7ee6b0.h).
void Unk_76bd60(u32 species, u32 form);
u32 Unk_76bdf0(u8 level);

struct Unk_77f5f0_Global {
    u8 _0[0x278];
    u8 field_278;
};

Unk_77f5f0_Global* Unk_76a5c0_get();

// 0x710077f5f0
void Unk_77f5f0(void* p, u32 value) {
    auto* self = static_cast<Unk_77f5f0_Self*>(p);
    Unk_77f5f0_Decrypt(self);
    Unk_77f5f0_GetBlock(self->field_10, 2, &Unk_277a0d8)->field_40 = value;
    Unk_77f5f0_Encrypt(self);
}

// 0x710077f740
void Unk_77f740(Unk_77f5f0_Self* self, u32 value) {
    Unk_77f5f0_Decrypt(self);
    Unk_77f5f0_GetBlock(self->field_10, 2, &Unk_277a0d8)->field_3c = value;
    Unk_77f5f0_Encrypt(self);
}

// 0x710077f890
u32 Unk_77f890(Unk_77f5f0_Self* self) {
    Unk_77f5f0_Decrypt(self);
    u32 value = Unk_77f5f0_GetBlock(self->field_10, 2, &Unk_2779f88)->field_3c;
    Unk_77f5f0_Encrypt(self);
    return value;
}

// 0x710077f9d0
void Unk_77f9d0(Unk_77f5f0_Self* self, u8 value) {
    Unk_77f5f0_Decrypt(self);
    Unk_77f5f0_GetBlock(self->field_10, 3, &Unk_277a128)->field_2e = value;
    Unk_77f5f0_Encrypt(self);
}

// 0x710077fb20
u8 Unk_77fb20(Unk_77f5f0_Self* self) {
    Unk_77f5f0_Decrypt(self);
    u8 value = Unk_77f5f0_GetBlock(self->field_10, 3, &Unk_2779fd8)->field_2e;
    Unk_77f5f0_Encrypt(self);
    return value;
}

// 0x710077fc60
void Unk_77fc60() {
    Unk_2779ed8 = {};
    Unk_2779ee8 = {};
    Unk_2779f38 = {};
    Unk_2779f88 = {};
    Unk_2779fd8 = {};
    Unk_2779ed8.field_2 = 1;
    Unk_2779ee8.field_0 = 0x37b;
    Unk_2779f88.field_3a = Unk_76a5c0_get()->field_278;
}

// 0x710077fd10
u8 Unk_77fd10(u32 species, u32 form, u32 exp) {
    Unk_76bd60(species, form);
    u8 level;
    for (level = 1; level <= 100; level++) {
        if (Unk_76bdf0(level) > exp) {
            break;
        }
    }
    return level < 2 ? 1 : level - 1;
}

// 0x710077fd70
u16 Unk_77fd70(u32 species, u8 level, u16 base, u16 iv, u16 ev) {
    if (species == Unk_77fe40_SPECIES_SHEDINJA) {
        return 1;
    }
    return (base * 2 + iv + ev / 4) * level / 100 + level + 10;
}

// 0x710077fdc0
u16 Unk_77fdc0(u8 level, u16 base, u16 iv, u16 ev, u32 nature) {
    return Unk_77fe40_ApplyNature(Unk_77fe40_CalcStat(level, base, iv, ev), nature, 0);
}
